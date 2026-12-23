// Last updated: 12/23/2026, 11:05:12 PM
/**
 * @param {string[]} strs
 * @return {string[][]}
 */
var groupAnagrams = function(strs) {

    let map={};

    for(let str of strs){

        let key = str.split('').sort().join('');// spliting and sorting and rejoining in sorted

        if(!map[key]){  // if map has no key return empty []
            map[key]=[];
        }
         // Push the current string into the correct group

         map[key].push(str) ;// this line and above if line in small dry run
        
    }
      // Return all grouped anagrams (values of the map)
    return Object.values(map);
    
};



//ALL CODE DRY RUN IN THE NOTE


//important line dry run 

/*
let map = {};
let key = "aet";

if (!map[key]) {   // map["aet"] doesn't exist yet → undefined → !undefined = true
    map[key] = [];  // now map["aet"] = []
}

map[key].push("eat"); // map["aet"] = ["eat"]



key = "aet";

if (!map[key]) {   // map["aet"] exists → ["eat"] → !["eat"] = false
    map[key] = [];  // this line is skipped
}

map[key].push("tea"); // map["aet"] = ["eat", "tea"]

 */