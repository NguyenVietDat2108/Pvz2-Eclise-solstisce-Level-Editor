package okio;
// SourceFile: HashingSource.java from classes.dex
public final class HashingSource extends okio.ForwardingSource {
    private final javax.crypto.Mac mac;
    private final java.security.MessageDigest messageDigest;

    private <init>(okio.Source, java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.HashingSource->messageDigest:java.security.MessageDigest
        // field-ref: okio.HashingSource->mac:javax.crypto.Mac
        // invoke: okio.ForwardingSource.<init>(okio.Source):void
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.AssertionError.<init>():void
    }
    private <init>(okio.Source, okio.ByteString, java.lang.String):void {
        // registers=5, insnsUnits=38, instructions=19, tries=1
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.AssertionError
        // field-ref: okio.HashingSource->mac:javax.crypto.Mac
        // field-ref: okio.HashingSource->messageDigest:java.security.MessageDigest
        // invoke: okio.ForwardingSource.<init>(okio.Source):void
        // invoke: javax.crypto.Mac.getInstance(java.lang.String):javax.crypto.Mac
        // invoke: okio.ByteString.toByteArray():byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Mac.init(java.security.Key):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    public static hmacSha1(okio.Source, okio.ByteString):okio.HashingSource {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "HmacSHA1"
        // type-ref: okio.HashingSource
        // invoke: okio.HashingSource.<init>(okio.Source, okio.ByteString, java.lang.String):void
    }
    public static hmacSha256(okio.Source, okio.ByteString):okio.HashingSource {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "HmacSHA256"
        // type-ref: okio.HashingSource
        // invoke: okio.HashingSource.<init>(okio.Source, okio.ByteString, java.lang.String):void
    }
    public static md5(okio.Source):okio.HashingSource {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "MD5"
        // type-ref: okio.HashingSource
        // invoke: okio.HashingSource.<init>(okio.Source, java.lang.String):void
    }
    public static sha1(okio.Source):okio.HashingSource {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "SHA-1"
        // type-ref: okio.HashingSource
        // invoke: okio.HashingSource.<init>(okio.Source, java.lang.String):void
    }
    public static sha256(okio.Source):okio.HashingSource {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "SHA-256"
        // type-ref: okio.HashingSource
        // invoke: okio.HashingSource.<init>(okio.Source, java.lang.String):void
    }
    public final hash():okio.ByteString {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: okio.HashingSource->messageDigest:java.security.MessageDigest
        // field-ref: okio.HashingSource->mac:javax.crypto.Mac
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: javax.crypto.Mac.doFinal():byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
    }
    public read(okio.Buffer, long):long {
        // registers=12, insnsUnits=78, instructions=47, tries=0
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.HashingSource->messageDigest:java.security.MessageDigest
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.HashingSource->mac:javax.crypto.Mac
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: okio.ForwardingSource.read(okio.Buffer, long):long
        // invoke: java.security.MessageDigest.update(byte[], int, int):void
        // invoke: javax.crypto.Mac.update(byte[], int, int):void
    }
}
