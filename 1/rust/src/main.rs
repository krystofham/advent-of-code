use proconio::input;
fn main() {
    input! {
        mut ids: [i32],
    }
    eprintln!("len={} first5={:?}", ids.len(), &ids[..5.min(ids.len())]);
    let mut most_common = 0; 
    let mut most_common_count = 0;
    let mut running = 0;
    let mut last_id = 0;
    ids.sort();
    for id in ids.iter_mut() {
        if last_id == *id {
            running+=1;
        } else {
            running = 1;
            last_id = *id;
        }
        if most_common_count < running {
            most_common_count = running;
            most_common = *id;
        } 
    }
    let first = most_common; 
    most_common = 0;
    most_common_count = 0;
    running = 0;
    last_id = 0;
    for id in ids.iter_mut() {
        if *id == first {
            *id = 0
        } 
        if last_id == *id && *id != 0 {
            running+=1;
        } else {
            last_id = *id;
            running = 1;
        }
        if most_common_count < running && *id != 0{
            most_common_count = running;
            most_common = *id;
        } 
    }
    let second = most_common; 
    most_common = 0;
    most_common_count = 0;
    running = 0;
    last_id = 0;
    for id in ids.iter_mut() {
        if *id == second{
            *id = 0
        } 
        if last_id == *id && *id != 0 {
            running+=1;
        } else {
            running = 1;
            last_id = *id;
        }
        if most_common_count < running && *id != 0{
            most_common_count = running;
            most_common = *id;
        } 
    }
    let third = most_common; 
    println!("{}", first * second * third);    
    println!("{} {} {}", first, second, third);
}
