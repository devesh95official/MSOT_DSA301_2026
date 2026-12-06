# CSES · Sorting and Searching

Solutions to the [CSES Sorting and Searching](https://cses.fi/problemset/) section. The [editorial](./Editorial.pdf) explains each problem.

Each folder has a brute force, an optimal solution, and where useful an alternative approach. Every file is standalone:

```bash
g++ -std=c++17 -O2 -Wall 01_Distinct_Numbers/approach2_optimal.cpp -o run && ./run < input.txt
```

| # | Problem | Brute force | Optimal | Alternative |
|---:|---|:-:|:-:|:-:|
| 01 | Distinct Numbers | [cpp](./01_Distinct_Numbers/approach1_brute_force.cpp) | [cpp](./01_Distinct_Numbers/approach2_optimal.cpp) | [cpp](./01_Distinct_Numbers/approach3_alternative.cpp) [cpp](./01_Distinct_Numbers/approach4_alternative.cpp) |
| 02 | Apartments | [cpp](./02_Apartments/approach1_brute_force.cpp) | [cpp](./02_Apartments/approach2_optimal.cpp) | [cpp](./02_Apartments/approach3_alternative.cpp) |
| 03 | Ferris Wheel | [cpp](./03_Ferris_Wheel/approach1_brute_force.cpp) | [cpp](./03_Ferris_Wheel/approach2_optimal.cpp) | [cpp](./03_Ferris_Wheel/approach3_alternative.cpp) |
| 04 | Concert Tickets | [cpp](./04_Concert_Tickets/approach1_brute_force.cpp) | [cpp](./04_Concert_Tickets/approach2_optimal.cpp) | [cpp](./04_Concert_Tickets/approach3_alternative.cpp) |
| 05 | Restaurant Customers | [cpp](./05_Restaurant_Customers/approach1_brute_force.cpp) | [cpp](./05_Restaurant_Customers/approach2_optimal.cpp) | [cpp](./05_Restaurant_Customers/approach3_alternative.cpp) |
| 06 | Movie Festival | [cpp](./06_Movie_Festival/approach1_brute_force.cpp) | [cpp](./06_Movie_Festival/approach2_optimal.cpp) | [cpp](./06_Movie_Festival/approach3_alternative.cpp) |
| 07 | Sum of Two Values | [cpp](./07_Sum_of_Two_Values/approach1_brute_force.cpp) | [cpp](./07_Sum_of_Two_Values/approach2_optimal.cpp) | [cpp](./07_Sum_of_Two_Values/approach3_alternative.cpp) |
| 08 | Maximum Subarray Sum | [cpp](./08_Maximum_Subarray_Sum/approach1_brute_force.cpp) | [cpp](./08_Maximum_Subarray_Sum/approach2_optimal.cpp) | [cpp](./08_Maximum_Subarray_Sum/approach3_alternative.cpp) |
| 09 | Stick Lengths | [cpp](./09_Stick_Lengths/approach1_brute_force.cpp) | [cpp](./09_Stick_Lengths/approach2_optimal.cpp) | [cpp](./09_Stick_Lengths/approach3_alternative.cpp) |
| 10 | Missing Coin Sum | [cpp](./10_Missing_Coin_Sum/approach1_brute_force.cpp) | [cpp](./10_Missing_Coin_Sum/approach2_optimal.cpp) | – |
| 11 | Collecting Numbers | [cpp](./11_Collecting_Numbers/approach1_brute_force.cpp) | [cpp](./11_Collecting_Numbers/approach2_optimal.cpp) | [cpp](./11_Collecting_Numbers/approach3_alternative.cpp) |
| 12 | Collecting Numbers II | [cpp](./12_Collecting_Numbers_II/approach1_brute_force.cpp) | [cpp](./12_Collecting_Numbers_II/approach2_optimal.cpp) | [cpp](./12_Collecting_Numbers_II/approach3_alternative.cpp) |
| 13 | Playlist | [cpp](./13_Playlist/approach1_brute_force.cpp) | [cpp](./13_Playlist/approach2_optimal.cpp) | [cpp](./13_Playlist/approach3_alternative.cpp) |
| 14 | Towers | [cpp](./14_Towers/approach1_brute_force.cpp) | [cpp](./14_Towers/approach2_optimal.cpp) | [cpp](./14_Towers/approach3_alternative.cpp) |
| 15 | Traffic Lights | [cpp](./15_Traffic_Lights/approach1_brute_force.cpp) | [cpp](./15_Traffic_Lights/approach2_optimal.cpp) | [cpp](./15_Traffic_Lights/approach3_alternative.cpp) |
| 16 | Distinct Values Subarrays | [cpp](./16_Distinct_Values_Subarrays/approach1_brute_force.cpp) | [cpp](./16_Distinct_Values_Subarrays/approach2_optimal.cpp) | [cpp](./16_Distinct_Values_Subarrays/approach3_alternative.cpp) |
| 17 | Distinct Values Subsequences | [cpp](./17_Distinct_Values_Subsequences/approach1_brute_force.cpp) | [cpp](./17_Distinct_Values_Subsequences/approach2_optimal.cpp) | [cpp](./17_Distinct_Values_Subsequences/approach3_alternative.cpp) |
| 18 | Josephus Problem I | [cpp](./18_Josephus_Problem_I/approach1_brute_force.cpp) | [cpp](./18_Josephus_Problem_I/approach2_optimal.cpp) | [cpp](./18_Josephus_Problem_I/approach3_alternative.cpp) |
| 19 | Josephus Problem II | [cpp](./19_Josephus_Problem_II/approach1_brute_force.cpp) | [cpp](./19_Josephus_Problem_II/approach2_optimal.cpp) | [cpp](./19_Josephus_Problem_II/approach3_alternative.cpp) |
| 20 | Nested Ranges Check | [cpp](./20_Nested_Ranges_Check/approach1_brute_force.cpp) | [cpp](./20_Nested_Ranges_Check/approach2_optimal.cpp) | [cpp](./20_Nested_Ranges_Check/approach3_alternative.cpp) |
| 21 | Nested Ranges Count | [cpp](./21_Nested_Ranges_Count/approach1_brute_force.cpp) | [cpp](./21_Nested_Ranges_Count/approach2_optimal.cpp) | [cpp](./21_Nested_Ranges_Count/approach3_alternative.cpp) |
| 22 | Room Allocation | [cpp](./22_Room_Allocation/approach1_brute_force.cpp) | [cpp](./22_Room_Allocation/approach2_optimal.cpp) | [cpp](./22_Room_Allocation/approach3_alternative.cpp) |
| 23 | Factory Machines | [cpp](./23_Factory_Machines/approach1_brute_force.cpp) | [cpp](./23_Factory_Machines/approach2_optimal.cpp) | [cpp](./23_Factory_Machines/approach3_alternative.cpp) |
| 24 | Tasks and Deadlines | [cpp](./24_Tasks_and_Deadlines/approach1_brute_force.cpp) | [cpp](./24_Tasks_and_Deadlines/approach2_optimal.cpp) | [cpp](./24_Tasks_and_Deadlines/approach3_alternative.cpp) |
| 25 | Reading Books | [cpp](./25_Reading_Books/approach1_brute_force.cpp) | [cpp](./25_Reading_Books/approach2_optimal.cpp) | – |
| 26 | Sum of Three Values | [cpp](./26_Sum_of_Three_Values/approach1_brute_force.cpp) | [cpp](./26_Sum_of_Three_Values/approach2_optimal.cpp) | [cpp](./26_Sum_of_Three_Values/approach3_alternative.cpp) |
| 27 | Sum of Four Values | [cpp](./27_Sum_of_Four_Values/approach1_brute_force.cpp) | [cpp](./27_Sum_of_Four_Values/approach2_optimal.cpp) | [cpp](./27_Sum_of_Four_Values/approach3_alternative.cpp) |
| 28 | Nearest Smaller Values | [cpp](./28_Nearest_Smaller_Values/approach1_brute_force.cpp) | [cpp](./28_Nearest_Smaller_Values/approach2_optimal.cpp) | [cpp](./28_Nearest_Smaller_Values/approach3_alternative.cpp) |
| 29 | Subarray Sums I | [cpp](./29_Subarray_Sums_I/approach1_brute_force.cpp) | [cpp](./29_Subarray_Sums_I/approach2_optimal.cpp) | [cpp](./29_Subarray_Sums_I/approach3_alternative.cpp) |
| 30 | Subarray Sums II | [cpp](./30_Subarray_Sums_II/approach1_brute_force.cpp) | [cpp](./30_Subarray_Sums_II/approach2_optimal.cpp) | [cpp](./30_Subarray_Sums_II/approach3_alternative.cpp) |
| 31 | Subarray Divisibility | [cpp](./31_Subarray_Divisibility/approach1_brute_force.cpp) | [cpp](./31_Subarray_Divisibility/approach2_optimal.cpp) | [cpp](./31_Subarray_Divisibility/approach3_alternative.cpp) |
| 32 | Distinct Values Subarrays II | [cpp](./32_Distinct_Values_Subarrays_II/approach1_brute_force.cpp) | [cpp](./32_Distinct_Values_Subarrays_II/approach2_optimal.cpp) | [cpp](./32_Distinct_Values_Subarrays_II/approach3_alternative.cpp) |
| 33 | Array Division | [cpp](./33_Array_Division/approach1_brute_force.cpp) | [cpp](./33_Array_Division/approach2_optimal.cpp) | [cpp](./33_Array_Division/approach3_alternative.cpp) |
| 34 | Movie Festival II | [cpp](./34_Movie_Festival_II/approach1_brute_force.cpp) | [cpp](./34_Movie_Festival_II/approach2_optimal.cpp) | [cpp](./34_Movie_Festival_II/approach3_alternative.cpp) |
| 35 | Maximum Subarray Sum II | [cpp](./35_Maximum_Subarray_Sum_II/approach1_brute_force.cpp) | [cpp](./35_Maximum_Subarray_Sum_II/approach2_optimal.cpp) | [cpp](./35_Maximum_Subarray_Sum_II/approach3_alternative.cpp) |
