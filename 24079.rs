use std::io;

fn main() {
    // x 입력
    let mut s1 = String::new();
    io::stdin()
        .read_line(&mut s1)
        .expect("문자열 읽기가 안대내용");
    let x: i32 = s1.trim().parse().expect("파싱이 안대내용");

    // y 입력
    let mut s2 = String::new();
    io::stdin()
        .read_line(&mut s2)
        .expect("문자열 읽기가 안대내용");
    let y: i32 = s2.trim().parse().expect("파싱이 안대내용");

    // z 입력
    let mut s3 = String::new();
    io::stdin()
        .read_line(&mut s3)
        .expect("문자열 읽기가 안대내용");
    let z: i32 = s3.trim().parse().expect("파싱이 안대내용");

    let total_time = x + y;
    let mut result: i32 = 1;
    if total_time <= z {
        result = 1;
    } else {
        result = 0;
    }

    println!("{result}");
}
