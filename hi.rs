use std::io;

fn main() {
    println!("Hello");

    let mut a = String::new();
    io::stdin().read_line(&mut a).expect("Error");

    println!("Text: {}", a);
}