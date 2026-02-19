#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // Random seed

    cout << "Welcome to the MYSTICAL MIND GAME (3 LEVELS)!\n";

    // === LEVEL 1: AGE GUESSER ===
    cout << "\n[Level 1: AGE GUESSER]\n";
    int birthYear;
    cout << "Enter your birth year: ";
    cin >> birthYear;
    int currentYear = 2025;
    int age = currentYear - birthYear;
    cout << "You are around " << age << " years old!\n";

    if (age < 0 || age > 120) {
        cout << "Are you a time traveler or a vampire?\n";
    } else if (age < 18) {
        cout << "Enjoy your youth, it's magical!\n";
    } else if (age < 60) {
        cout << "Prime years! May they be glorious.\n";
    } else {
        cout << "Such wisdom in your eyes! A life well-lived.\n";
    }

    string ageComments[] = {
        "The stars whisper your journey has just begun.",
        "Time bends differently for the enlightened.",
        "Your aura glows with the energy of your years.",
        "Every year adds a new spell to your story."
    };
    int randomAgeComment = rand() % 4;
    cout << ageComments[randomAgeComment] << "\n";

    // === LEVEL 2: ZODIAC GUESSER ===
    cout << "\n\n[Level 2: ZODIAC GUESSER]\n";
    int birthMonth;
    cout << "Enter your birth month (1-12): ";
    cin >> birthMonth;

    if (birthMonth == 1) cout << "You might be Capricorn or Aquarius.\n";
    else if (birthMonth == 2) cout << "You might be Aquarius or Pisces.\n";
    else if (birthMonth == 3) cout << "You might be Pisces or Aries.\n";
    else if (birthMonth == 4) cout << "You might be Aries or Taurus.\n";
    else if (birthMonth == 5) cout << "You might be Taurus or Gemini.\n";
    else if (birthMonth == 6) cout << "You might be Gemini or Cancer.\n";
    else if (birthMonth == 7) cout << "You might be Cancer or Leo.\n";
    else if (birthMonth == 8) cout << "You might be Leo or Virgo.\n";
    else if (birthMonth == 9) cout << "You might be Virgo or Libra.\n";
    else if (birthMonth == 10) cout << "You might be Libra or Scorpio.\n";
    else if (birthMonth == 11) cout << "You might be Scorpio or Sagittarius.\n";
    else if (birthMonth == 12) cout << "You might be Sagittarius or Capricorn.\n";
    else cout << "Hmm... that doesn't seem like a real month!\n";
    
    string zodiacPhrases[] = {
        "The moon favors your sign today.",
        "Stars align in your destiny's favor.",
        "A great energy flows through your sign.",
        "The zodiac whispers secrets of your path."
    };
    int randomZodiacPhrase = rand() % 4;
    cout << zodiacPhrases[randomZodiacPhrase] << "\n";

    // === LEVEL 3: NUMBER GUESSER ===
    cout << "\n\n[Level 3: NUMBER GUESSER]\n";
    cout << "Think of a number between 1 and 10...\n";
    cout << "I will now attempt to guess it!\n";
    int guess = rand() % 10 + 1;
    cout << "My guess is: " << guess << "\n";
    cout << "Was I right? (yes/no): ";
    string response;
    cin >> response;

    if (response == "yes") {
        cout << "Amazing! I truly have powers beyond this world.\n";
    } else {
        cout << "Ah well, even mystics can miss a beat.\n";
    }

    // End
    cout << "\nThank you for playing the Mystical Mind Game!\n";
    return 0;
}