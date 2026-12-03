
impl Solution {
    pub fn find_the_difference(s: String, t: String) -> char {
        let mut result: u8 = 0;

        for ch in s.bytes() {
            result ^= ch;
        }

        for ch in t.bytes() {
            result ^= ch;
        }

        result as char
    }
}
