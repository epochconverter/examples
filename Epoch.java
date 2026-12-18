import java.time.Instant;

public class Epoch {
    public static void main(String[] args) {
        long epoch = System.currentTimeMillis() / 1000;
        System.out.println(epoch);
        System.out.println(Instant.ofEpochSecond(1800000000));
    }
}
