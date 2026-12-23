// Last updated: 12/23/2026, 10:34:43 PM
class Solution {
public:
    int minMovesToSeat(vector<int>& seats, vector<int>& students) {

        sort(seats.begin(), seats.end());      
        // Sort the seats array in ascending order so the seats are arranged from smallest to largest position

        sort(students.begin(), students.end()); 
        // Sort the students positions so students are also arranged from smallest to largest position

        int dist = 0;  
        // Variable to store the total number of moves required to seat all students

        for(int i = 0; i < seats.size(); i++){ 
        // Loop through all indices of the seats array
        // seats.size() is equal to students.size()

            dist += abs(seats[i] - students[i]);  
            // Calculate the absolute distance between the seat position and student position
            // abs() ensures we always add a positive distance
            // This represents the number of moves that student needs to reach that seat
        }

        return dist;  
        // Return the total minimum moves required
    }
};

/*

Greedy Approach

This problem uses a Greedy Strategy.

Idea

To minimize the total moves, we should match the closest student to the closest seat.

Steps

Sort the seats array.

Sort the students array.

Pair them index by index.

Add the absolute difference between their positions.

*/