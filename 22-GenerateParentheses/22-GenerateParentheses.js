// Last updated: 12/23/2026, 11:06:54 PM
/**
 * @param {number} n
 * @return {string[]}
 */
var generateParenthesis = function(n) {

    let result=[] ;  // this will hold ans 

    function DFS(left,right,str){  
        if(str.length===n*2){  //*2 becule 1=()
            result.push(str);
            return
        }

        if(left<n)  DFS(left+1,right,str+'('); 
        if(right<left)  DFS(left,right+1,str+')');

    }
    DFS(0,0,'')

    return result ;
};


//DRY RUN

/*
Dry run for n = 2

We call: dfs(0, 0, '')

Call	left	right	s	Action
dfs(0,0,'')	0	0	""	left<n → dfs(1,0,'(')
dfs(1,0,'(')	1	0	"("	left<n → dfs(2,0,'((')
dfs(2,0,'((')	2	0	"(("	right<left → dfs(2,1,'(()')
dfs(2,1,'(()')	2	1	"(()"	right<left → dfs(2,2,'(())')
dfs(2,2,'(())')	2	2	"(())"	s.length=4 → res.push("(())") ✔

 */