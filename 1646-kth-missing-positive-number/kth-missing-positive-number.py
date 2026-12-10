class Solution(object):
    def findKthPositive(self, arr, k):
        sol = []
        for i in range(1,10000):
            if i in arr:
                continue
            else:
                sol.append(i)
        return sol[k-1]

        