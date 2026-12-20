package okhttp3.internal.tls;
// SourceFile: DistinguishedNameParser.java from classes2.dex
final class DistinguishedNameParser {
    private int beg;
    private char[] chars;
    private int cur;
    private final java.lang.String dn;
    private int end;
    private final int length;
    private int pos;

    <init>(javax.security.auth.x500.X500Principal):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "RFC2253"
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // invoke: java.lang.Object.<init>():void
        // invoke: javax.security.auth.x500.X500Principal.getName(java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
    }
    private escapedAV():java.lang.String {
        // registers=9, insnsUnits=164, instructions=85, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->cur:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->cur:int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.getEscaped():char
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.String.<init>(char[], int, int):void
    }
    private getByte(int):int {
        // registers=11, insnsUnits=137, instructions=68, tries=0
        // const-string: "Malformed DN: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private getEscaped():char {
        // registers=5, insnsUnits=100, instructions=38, tries=0
        // const-string: "Unexpected end of DN: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.getUTF8():char
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private getUTF8():char {
        // registers=10, insnsUnits=98, instructions=59, tries=0
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.getByte(int):int
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.getByte(int):int
    }
    private hexAV():java.lang.String {
        // registers=7, insnsUnits=188, instructions=97, tries=0
        // const-string: "Unexpected end of DN: "
        // type-ref: byte[]
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.getByte(int):int
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private nextAT():java.lang.String {
        // registers=8, insnsUnits=243, instructions=125, tries=0
        // const-string: "Unexpected end of DN: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private quotedAV():java.lang.String {
        // registers=5, insnsUnits=121, instructions=62, tries=0
        // const-string: "Unexpected end of DN: "
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.getEscaped():char
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public findMostSpecific(java.lang.String):java.lang.String {
        // registers=10, insnsUnits=164, instructions=86, tries=0
        // const-string: ""
        // const-string: "Malformed DN: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->beg:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->end:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->cur:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->length:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->chars:char[]
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->pos:int
        // field-ref: okhttp3.internal.tls.DistinguishedNameParser->dn:java.lang.String
        // invoke: java.lang.String.toCharArray():char[]
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.nextAT():java.lang.String
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.escapedAV():java.lang.String
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.hexAV():java.lang.String
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.quotedAV():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.tls.DistinguishedNameParser.nextAT():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
