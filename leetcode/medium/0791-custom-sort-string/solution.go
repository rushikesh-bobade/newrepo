func customSortString(order string, s string) string {
    freq := make([]int, 26)

    for _, ch := range s {
        freq[ch-'a']++
    }

    var result strings.Builder

    for _, ch := range order {
        for freq[ch-'a'] > 0 {
            result.WriteRune(ch)
            freq[ch-'a']--
        }
    }

    for i := 0; i < 26; i++ {
        for freq[i] > 0 {
            result.WriteByte(byte(i) + 'a')
            freq[i]--
        }
    }

    return result.String()
}