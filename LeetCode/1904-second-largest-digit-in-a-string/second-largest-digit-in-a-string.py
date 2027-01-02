class Solution:
    def secondHighest(self, s: str) -> int:
        largest = -1
        slargest = -1
        for i in s:
            if i.isdigit():
                num = int(i)
                if num > largest:
                    slargest = largest
                    largest = num
                elif num < largest and num > slargest:
                    slargest = num
        return slargest