import sys
import requests
from bs4 import BeautifulSoup
DEFAULT_URL = "https://docs.google.com/document/d/e/2PACX-1vSvM5gDlNvt7npYHhp_XfsJvuntUhq184By5xO_pA4b_gCWeXb6dM6ZxwN8rE6S4ghUsCj2VKR21oEP/pub"
def fetch_grid(url: str) -> dict:
    response = requests.get(url, timeout=15)
    response.raise_for_status()
    soup = BeautifulSoup(response.text, "html.parser")
    table = soup.find("table")
    if table is None:
        raise ValueError("No table found. Is the doc published to the web?")
    rows = table.find_all("tr")
    x_idx, char_idx, y_idx = 0, 1, 2
    header = [c.get_text(strip=True).lower() for c in rows[0].find_all(["td", "th"])]
    for i, name in enumerate(header):
        if name.startswith("x"):
            x_idx = i
        elif name.startswith("y"):
            y_idx = i
        elif "char" in name:
            char_idx = i
    grid = {}
    for row in rows:
        cols = [c.get_text(strip=True) for c in row.find_all(["td", "th"])]
        if len(cols) <= max(x_idx, char_idx, y_idx):
            continue
        try:
            x = int(cols[x_idx])
            y = int(cols[y_idx])
        except ValueError:
            continue  # header row or junk
        grid[(x, y)] = cols[char_idx]
    return grid
def print_secret_message(url: str) -> None:
    grid = fetch_grid(url)
    if not grid:
        print("No data found in the document.")
        return
    max_x = max(x for x, _ in grid)
    max_y = max(y for _, y in grid)
    for y in range(max_y, -1, -1):
        print("".join(grid.get((x, y), " ") for x in range(max_x + 1)))
if __name__ == "__main__":
    doc_url = sys.argv[1] if len(sys.argv) > 1 else DEFAULT_URL
    if doc_url.startswith("PASTE_"):
        sys.exit("Please pass the Google Doc URL as an argument or set DEFAULT_URL.")
    print_secret_message(doc_url)