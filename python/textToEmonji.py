import emoji
def text_to_emoji(text):
    return emoji.emojize(text)
input_text=input("enter text with emoji aliases:")
converted_text=text_to_emoji(input_text)
print("converted text with emojis:",converted_text)
#for output  you give the output after one space and :name of emoji: