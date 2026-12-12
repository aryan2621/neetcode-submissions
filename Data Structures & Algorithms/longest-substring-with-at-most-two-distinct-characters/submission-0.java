// import java.util.HashMap;
// import java.util.Map;

class Solution {
    public int lengthOfLongestSubstringTwoDistinct(String s) {
        Map<Character, Integer> map = new HashMap<>();
        int i = 0, j = 0, ans = 0, n = s.length();
        while (j < n && i < n) {
            map.put(s.charAt(j), map.getOrDefault(s.charAt(j), 0) + 1);
            while (map.size() > 2) {
                map.put(s.charAt(i), map.getOrDefault(s.charAt(i), 0) - 1);
                if (map.get(s.charAt(i)) == 0) {
                    map.remove(s.charAt(i));
                }
                i += 1;
            }
            ans = Math.max(ans, j - i + 1);
            j += 1;

        }
        return ans;
    }
}

// public class Cp {
//     public static void main(String[] args) {
//         Solution sol = new Solution();
//         System.out.println(sol.lengthOfLongestSubstringTwoDistinct("eceba"));
//     }
// }
