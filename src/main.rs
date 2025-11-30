fn main() {
    let a: f64 = 0.0;
    let b: f64 = 1.0;
    let k: i32 = 10;
    let n_fixed: i32 = 10;
    let epsilon: f64 = 0.0001;

    let step = (b - a) / ((k - 1) as f64);
    println!(
        " {:^10}  {:^10}  {:^30}  {:^10}  {:^30} ",
        "x", "arctg ", "Fixed n", "Epsilon", "iter"
    );
    for i in 0..k {
        let x = a + (i as f64) * step;

        let y_exact = x.atan();

        let mut sum_fixed = 0.0;
        for n in 0..=n_fixed {
            let term = (-1.0_f64).powi(n) * (x.powi(2 * n + 1) / (2 * n + 1) as f64);
            sum_fixed += term;
        }

        let mut sum_eps = 0.0;
        let mut n_eps = 0;
        let mut n = 0;
        loop {
            let term = (-1.0_f64).powi(n) * (x.powi(2 * n + 1) / (2 * n + 1) as f64);
            n += 1;
            sum_eps += term;

            if term.abs() < epsilon {
                break;
            }
            n_eps += 1;
        }

        println!(
            " {:<10.4}  {:<20.8}  {:<20.8}  {:<20.8}  {:^10} ",
            x,
            y_exact,
            sum_fixed,
            sum_eps,
            n_eps + 1
        );
    }
}
