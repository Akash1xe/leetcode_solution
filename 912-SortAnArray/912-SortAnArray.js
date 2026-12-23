// Last updated: 12/23/2026, 10:44:52 PM
var sortArray = function(nums) {
    const merge = (arr, L, M, R) => {
        let left = arr.slice(L, M + 1);
        let right = arr.slice(M + 1, R + 1);
        let i = L, j = 0, k = 0;

        while (j < left.length && k < right.length) {
            if (left[j] <= right[k]) {
                arr[i] = left[j];
                j++;
            } else {
                arr[i] = right[k];
                k++;
            }
            i++;
        }

        while (j < left.length) {
            arr[i] = left[j];
            j++;
            i++;
        }

        while (k < right.length) {
            arr[i] = right[k];
            k++;
            i++;
        }
    };

    const mergeSort = (arr, l, r) => {
        if (l >= r) {
            return arr;
        }

        let m = Math.floor((l + r) / 2);

        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);

        return arr;
    };

    return mergeSort(nums, 0, nums.length - 1);
};
