// Include the input/output library so we can use cout
#include <iostream>

// This lets us write cout instead of std::cout
using namespace std;

// main() is the starting point of the program
int main() {
    // Print the assignment number
    cout << "Assignment Number: 1" << endl;

    // Print the group number
    cout << "Group Number: 13" << endl;

    // Print the group members' names
    cout << "Group Members: Milan Karki, Jashanpreet Singh and Aryan Katotra" << endl;

    // Print two empty lines for spacing
    cout << endl << endl;

    // Print the chosen security topic title
    cout << "Security Topic: Monitoring and Diagnosing Networks" << endl;

    // Print a short explanation about monitoring and diagnosing networks
    cout << "Monitoring and diagnosing networks means continuously checking "
            "the health and performance of a computer network. It helps detect "
            "issues such as slow connections, unusual traffic, or security threats. "
            "By using monitoring tools and diagnostic techniques, administrators "
            "can quickly identify problems, maintain smooth operations, and protect "
            "the network from attacks or failures." << endl;

    // Print a final message (this time using std::cout to show both styles)
    std::cout << "End of Program." << std::endl;

    // Return 0 means the program finished successfully
    return 0;
}
