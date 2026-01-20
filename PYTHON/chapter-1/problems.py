# problem 1 : 

'''
print(""" Twinkle, twinkle, little star, how I wonder what you are. Up above the world so high,
like a diamond in the sky. Twinkle, twinkle, little star, how I wonder what you are.
When the blazing sun is set, and the grass with dew is wet. Then you show your little
light, twinkle, twinkle all the night. Twinkle, twinkle little star, how I wonder what you
are.
Then the traveler in the dark thanks you for your tiny spark. How could he see where to
go if you did not twinkle so? Twinkle, twinkle little star, how I wonder what you are.
As your bright and tiny spark lights the traveler in the dark, though I know not what you
are, twinkle, twinkle, little star. Twinkle, twinkle, little star, how I wonder what you are. """)
'''

# problem 2 : 
import pyttsx3 
engine = pyttsx3.init() 
engine.say("Hi Rana Hamid. I am jarvis . say what you want ")
engine.runAndWait()


# problem 3: 
import os 

dir_path = '/Newfolder'
contents = os.listdir(dir_path)

for item in contents:
    print(item)