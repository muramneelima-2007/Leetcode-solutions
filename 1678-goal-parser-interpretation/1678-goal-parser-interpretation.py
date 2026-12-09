class Solution:
    def interpret(self, command: str) -> str:
        s=""
        l=len(command)
        for i in range(l):
            if(command[i]=='G'):
                s=s+command[i]
            elif(command[i]=="(" and command[i+1]==")"):
                s=s+"o"
                i=i+1
            elif(command[i]=="(" and command[i+1]=="a"):
                s=s+"al"
                i=i+3
        return s


            