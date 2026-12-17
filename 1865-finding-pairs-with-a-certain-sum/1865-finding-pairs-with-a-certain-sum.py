class FindSumPairs:

    def __init__(self, nums1: list[int], nums2: list[int]):
        self.a = Counter(nums1)
        self.b = Counter(nums2)
        self.nums2 =list(nums2)


    def add(self, index: int, val: int) -> None:
        old = self.nums2[index]
        new  =old +val
        self.b[old]-=1
        if self.b[old] == 0:
            del self.b[old]
        self.nums2[index]=new 
        self.b[new]+=1


    def count(self, tot: int) -> int:
        ans = 0
        for x, copies in self.a.items():
            need = tot - x
            ans += copies * self.b[need]
        return ans   



