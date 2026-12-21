t = int(input())
for _ in range(t):
        x = int(input())
        nums = input().split()
        mp = {}
        for i in nums:
                mp[i] = mp.get(i, 0) + 1
        arr = list(mp.values())
        
        freq_count = {}
        for f in arr:
                freq_count[f] = freq_count.get(f, 0)+1
        max_occ = 0
        ans = float('inf')
        
        for f, count in freq_count.items():
                if count > max_occ:
                        max_occ = count
                        ans = f
                elif count == max_occ:
                        ans = min(ans, f)
        print(ans)
        