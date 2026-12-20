package okio;
// SourceFile: HashingSink.java from classes.dex
public final class HashingSink extends okio.ForwardingSink {
    private final javax.crypto.Mac mac;
    private final java.security.MessageDigest messageDigest;

    private <init>(okio.Sink, java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.HashingSink->messageDigest:java.security.MessageDigest
        // field-ref: okio.HashingSink->mac:javax.crypto.Mac
        // invoke: okio.ForwardingSink.<init>(okio.Sink):void
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.AssertionError.<init>():void
    }
    private <init>(okio.Sink, okio.ByteString, java.lang.String):void {
        // registers=5, insnsUnits=38, instructions=19, tries=1
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.AssertionError
        // field-ref: okio.HashingSink->mac:javax.crypto.Mac
        // field-ref: okio.HashingSink->messageDigest:java.security.MessageDigest
        // invoke: okio.ForwardingSink.<init>(okio.Sink):void
        // invoke: javax.crypto.Mac.getInstance(java.lang.String):javax.crypto.Mac
        // invoke: okio.ByteString.toByteArray():byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Mac.init(java.security.Key):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    public static hmacSha1(okio.Sink, okio.ByteString):okio.HashingSink {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "HmacSHA1"
        // type-ref: okio.HashingSink
        // invoke: okio.HashingSink.<init>(okio.Sink, okio.ByteString, java.lang.String):void
    }
    public static hmacSha256(okio.Sink, okio.ByteString):okio.HashingSink {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "HmacSHA256"
        // type-ref: okio.HashingSink
        // invoke: okio.HashingSink.<init>(okio.Sink, okio.ByteString, java.lang.String):void
    }
    public static hmacSha512(okio.Sink, okio.ByteString):okio.HashingSink {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "HmacSHA512"
        // type-ref: okio.HashingSink
        // invoke: okio.HashingSink.<init>(okio.Sink, okio.ByteString, java.lang.String):void
    }
    public static md5(okio.Sink):okio.HashingSink {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "MD5"
        // type-ref: okio.HashingSink
        // invoke: okio.HashingSink.<init>(okio.Sink, java.lang.String):void
    }
    public static sha1(okio.Sink):okio.HashingSink {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "SHA-1"
        // type-ref: okio.HashingSink
        // invoke: okio.HashingSink.<init>(okio.Sink, java.lang.String):void
    }
    public static sha256(okio.Sink):okio.HashingSink {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "SHA-256"
        // type-ref: okio.HashingSink
        // invoke: okio.HashingSink.<init>(okio.Sink, java.lang.String):void
    }
    public static sha512(okio.Sink):okio.HashingSink {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "SHA-512"
        // type-ref: okio.HashingSink
        // invoke: okio.HashingSink.<init>(okio.Sink, java.lang.String):void
    }
    public final hash():okio.ByteString {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: okio.HashingSink->messageDigest:java.security.MessageDigest
        // field-ref: okio.HashingSink->mac:javax.crypto.Mac
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: javax.crypto.Mac.doFinal():byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
    }
    public write(okio.Buffer, long):void {
        // registers=11, insnsUnits=59, instructions=32, tries=0
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.HashingSink->messageDigest:java.security.MessageDigest
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.HashingSink->mac:javax.crypto.Mac
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.security.MessageDigest.update(byte[], int, int):void
        // invoke: javax.crypto.Mac.update(byte[], int, int):void
        // invoke: okio.ForwardingSink.write(okio.Buffer, long):void
    }
}
