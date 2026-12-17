import datetime

RULES = [
    ("hello", "Hello! How can I help you?"),
    ("hi", "Hi! How can I help you?"),
    ("your name", "I am a simple chatbot developed using Python."),
    ("how are you", "I am doing great! Thanks for asking."),
    ("time", "The current time is"),
    ("bye", "Bye! See you again.")
]

def chatbot():
    print("==============================")
    print("     AI RULE-BASED CHATBOT")
    print("==============================")
    print("Type 'bye' to end the conversation.\n")

    while True:
        user = input("You: ").lower()

        if user == "bye":
            print("Bot: Bye! See you again.")
            break

        found = False

        for pattern, reply in RULES:
            if pattern in user:
                if pattern == "time":
                    now = datetime.datetime.now()
                    print("Bot:", now.strftime(
                        "The current time is %H:%M:%S"))
                else:
                    print("Bot:", reply)

                found = True
                break

        if not found:
            print("Bot: Sorry, I don't understand that.")

chatbot()