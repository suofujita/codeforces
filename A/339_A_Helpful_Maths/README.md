# A. Bài toán hữu ích (Helpful Maths)

Bản dịch tiếng Việt của đề [Codeforces 339A](https://codeforces.com/problemset/problem/339/A).

- **Giới hạn thời gian mỗi test:** 2 giây
- **Giới hạn bộ nhớ mỗi test:** 256 MB

## Đề bài

Xenia là một nhà toán học mới vào nghề, đang học năm thứ ba ở trường tiểu học. Cô bé đang học phép cộng.

Giáo viên viết lên bảng một tổng gồm nhiều số. Học sinh phải tính tổng đó. Để việc tính toán dễ hơn, tổng chỉ chứa các số 1, 2 và 3. Nhưng như vậy vẫn chưa đủ dễ với Xenia. Cô bé mới bắt đầu học đếm, nên chỉ tính được tổng khi các số hạng đứng theo thứ tự không giảm. Ví dụ, cô bé không tính được tổng `1+3+2+1`, nhưng tính được các tổng `1+1+2` và `3+3`.

Bạn được cho tổng đã viết trên bảng. Hãy sắp xếp lại các số hạng và in ra tổng sao cho Xenia có thể tính được.

## Input

Dòng đầu tiên chứa một xâu không rỗng `s`, là tổng mà Xenia cần tính. Xâu `s` không chứa dấu cách, chỉ gồm các chữ số và ký tự `+`. Ngoài ra, `s` là một tổng hợp lệ của các số 1, 2 và 3. Xâu `s` dài không quá 100 ký tự.

## Output

In ra tổng mới mà Xenia có thể tính được.

## Ví dụ

**Ví dụ 1**

Input:

```
3+2+1
```

Output:

```
1+2+3
```

**Ví dụ 2**

Input:

```
1+1+3+1+3
```

Output:

```
1+1+1+3+3
```

**Ví dụ 3**

Input:

```
2
```

Output:

```
2
```
