// Last updated: 12/23/2026, 11:06:11 PM
function firstOccurence(nums, target) {
    let n = nums.length - 1;
    let low = 0;
    let high = n;
    let first = -1;

    while (low <= high) {
        let mid = Math.floor((low + high) / 2);
        if (nums[mid] === target) {
            first = mid;
            high = mid - 1; // keep looking left
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return first;
}

function lastOccurence(nums, target) {
    let n = nums.length - 1;
    let low = 0;
    let high = n;
    let last = -1;

    while (low <= high) {
        let mid = Math.floor((low + high) / 2);
        if (nums[mid] === target) {
            last = mid;
            low = mid + 1; // keep looking right
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return last;
}

var searchRange = function(nums, target) {
    let firstOccur = firstOccurence(nums, target);
    if (firstOccur === -1) return [-1, -1];
    let lastOccur = lastOccurence(nums, target);
    return [firstOccur, lastOccur];
};
