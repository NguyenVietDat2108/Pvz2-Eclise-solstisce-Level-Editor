package okhttp3;
// SourceFile: Credentials.java from classes2.dex
public final class Credentials {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static basic(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.Util->ISO_8859_1:java.nio.charset.Charset
        // invoke: okhttp3.Credentials.basic(java.lang.String, java.lang.String, java.nio.charset.Charset):java.lang.String
    }
    public static basic(java.lang.String, java.lang.String, java.nio.charset.Charset):java.lang.String {
        // registers=4, insnsUnits=46, instructions=20, tries=0
        // const-string: ":"
        // const-string: "Basic "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okio.ByteString.encodeString(java.lang.String, java.nio.charset.Charset):okio.ByteString
        // invoke: okio.ByteString.base64():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
