fn main() {
    let mut arr: [f64; 39] = [0.0; 39];
    for i in 0..arr.len() {
        arr[i] = ((i as f64 * 23.0) % 101.0) * ((i as f64 + 1.0) / (i as f64 + 2.0)) - 50.0;
    }

    println!("arr: {:?}", arr);

    let mut min_neg_idx = 0;
    let mut min_neg_val: f64 = arr[0];
    let mut max_pos_idx = 38;
    let mut max_pos_val: f64 = arr[38];

    for i in 0..arr.len() {
        if arr[i] < 0.0 && arr[i] < min_neg_val {
            min_neg_val = arr[i];
            min_neg_idx = i;
        }

        if arr[i] > 0.0 && arr[i] > max_pos_val {
            max_pos_val = arr[i];
            max_pos_idx = i;
        }
    }

    println!(
        "min negative value: {:.2} (index {})",
        min_neg_val, min_neg_idx
    );
    println!(
        "max positive value: {:.2} (index {})",
        max_pos_val, max_pos_idx
    );

    if (min_neg_idx + 1) >= max_pos_idx {
        println!("No elements between min negative and max positive.");
    } else {
        let mut sum: f64 = 0.0;
        for i in (min_neg_idx + 1)..max_pos_idx {
            sum += arr[i].powi(4);
        }
        println!("sum elem^4: {:.4}", sum);
    }
}
