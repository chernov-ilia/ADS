#include <iostream>
/*
Binary Search Algorithm
Divide the search space into two halves by finding the middle index "mid".
Compare the middle of the search space with the key.
If the key is found at middle, the process is terminated.
If the key is not found at middle, choose which half will be used as the next search space.
-> If the key is smaller than the middle, then the left side is used for next search.
-> If the key is larger than the middle, then the right side is used for next search.
This process is continued until the key is found or the total search space is exhausted.
*/

using namespace std;

int binarySearch(const vector<int>& arr, int target) {
    int low = 0;
    int high = arr.size()-1;

    while (low <= high) {
        int mid = low + (high - low)/ 2;
        std::cout << "mid: " << mid << endl;
        if (arr[mid] == target) return mid;

        // if mid el is smaller than target, cut left half
        if (arr[mid] < target) {
            low = mid + 1;
            std::cout << "low: " << low << endl;
        }
        // if mid el is bigger than target, cut right half
        else {
            high = mid - 1;
            std::cout << "high: " << mid << endl;
        }
    }
    return -1;
}

int main() {
    std::vector<int> n = {
        4, 6, 8, 12, 14, 18, 19, 21, 23, 27, 28, 30, 31, 38, 39, 43, 44, 52, 57, 61, 62, 63, 64, 69, 75, 76, 79, 81, 86, 88,
        89, 93, 101, 102, 105, 110, 114, 116, 117, 122, 128, 129, 131, 137, 142, 144, 147, 149, 150, 154, 158, 160, 163, 165, 171, 172, 178, 181, 182, 185,
        189, 192, 196, 203, 207, 210, 211, 214, 217, 222, 225, 230, 231, 237, 241, 245, 246, 252, 254, 256, 258, 260, 264, 266, 269, 273, 277, 279, 283, 288,
        291, 294, 298, 303, 304, 310, 312, 314, 319, 321, 324, 326, 329, 335, 339, 342, 345, 349, 351, 357, 358, 360, 365, 368, 371, 374, 378, 383, 385, 389,
        393, 394, 401, 404, 407, 410, 414, 418, 419, 421, 427, 429, 433, 435, 438, 441, 444, 448, 451, 455, 459, 461, 465, 469, 471, 474, 479, 482, 485, 489,
        493, 497, 501, 502, 508, 511, 514, 517, 520, 524, 527, 530, 532, 537, 541, 545, 549, 550, 555, 559, 563, 568, 571, 575, 579, 581, 585, 588, 591, 594,
        599, 603, 604, 608, 611, 614, 618, 621, 624, 629, 631, 634, 638, 642, 645, 649, 652, 656, 661, 664, 669, 672, 676, 680, 684, 689, 692, 696, 699, 703,
        707, 712, 715, 719, 722, 726, 730, 734, 738, 742, 745, 749, 753, 757, 762, 765, 769, 773, 776, 781, 785, 789, 793, 797, 801, 805, 808, 812, 816, 821,
        825, 829, 833, 837, 842, 845, 849, 853, 856, 861, 865, 869, 873, 877, 881, 885, 889, 893, 897, 902, 905, 909, 912, 917, 921, 925, 929, 933, 937, 942,
        946, 950, 954, 958, 962, 966, 970, 974, 978, 982, 985, 989, 993, 995, 997, 998, 999, 1000, 1001, 1002
    };
    std::cout << binarySearch(n, 1002)<< std::endl;
    return 0;
}