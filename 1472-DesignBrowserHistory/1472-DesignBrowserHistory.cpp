// Last updated: 12/23/2026, 10:37:57 PM
// Node class represents each webpage in history
class Node {
public:
    string data;     // stores the URL of the page
    Node* next;      // pointer to next page (forward navigation)
    Node* back;      // pointer to previous page (back navigation)

    // Constructor to initialize a new node
    Node(string url) {
        data = url;      // store the URL in data
        next = NULL;     // initially no forward page
        back = NULL;     // initially no previous page
    }
};

// BrowserHistory class to manage navigation
class BrowserHistory {
public:
    Node* currentPage;   // pointer to the current page user is on

    // Constructor → initializes browser with homepage
    BrowserHistory(string homepage) {
        currentPage = new Node(homepage);  // create first page
    }

    // Function to visit a new URL
    void visit(string url) {

        // create a new node for the new page
        Node* newNode = new Node(url);

        // connect current page to new page (forward link)
        currentPage->next = newNode;

        // connect new page back to current page
        newNode->back = currentPage;

        // move currentPage pointer to new page
        currentPage = newNode;
    }

    // Function to go back 'steps' times
    string back(int steps) {

        // move back while steps remain AND back exists
        while (steps && currentPage->back != NULL) {

            // move to previous page
            currentPage = currentPage->back;

            // decrease steps
            steps--;
        }

        // return current page URL
        return currentPage->data;
    }

    // Function to go forward 'steps' times
    string forward(int steps) {

        // move forward while steps remain AND next exists
        while (steps && currentPage->next != NULL) {

            // move to next page
            currentPage = currentPage->next;

            // decrease steps
            steps--;
        }

        // return current page URL
        return currentPage->data;
    }
};