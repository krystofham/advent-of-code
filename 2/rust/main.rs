use std::io;
fn get_inp(a: char, b: char) -> i32 {
    let mut first = 0;
    let mut found = false;
    let letters: [char; 12] =['r', 'o', 'y', 'g', 'b', 'v', 'r', 'o', 'y', 'g', 'b', 'v'];
    let mut index = 0;
    for c in letters {
        if c == a && !found {
            found = true;
            first = index;
        } else if found && b == c {
            return index - first
        }
        index += 1;
    }
    -1
}
fn main(){
    let mut text = String::new();
    io::stdin().read_line(&mut text).expect("Failed to read line");
    let chars: Vec<char> = text.trim().chars().collect();
    let mut index = 0;
    let mut running = 0;
    for i in chars.iter() {
        running += get_inp(*i, chars[index + 1]);
        index+=1;
    }
    println!("{}", running);
}