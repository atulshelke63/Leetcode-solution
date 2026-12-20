class Solution(object):
    def selfDividingNumbers(self, left, right):
        """
        :type left: int
        :type right: int
        :rtype: List[int]
        """
        ans=[]

        for n in range(left, right+1):
            temp=n
            isSelf=True

            while (temp > 0):
                digit=temp%10

                if (digit == 0 or n%digit != 0):
                    isSelf=False
                    break

                temp=temp/10

            if isSelf:
                ans.append(n)

        return ans;            
