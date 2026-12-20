package okhttp3;
// SourceFile: MediaType.java from classes.dex
public final class MediaType {
    private static final java.util.regex.Pattern PARAMETER;
    private static final java.lang.String QUOTED;
    private static final java.lang.String TOKEN;
    private static final java.util.regex.Pattern TYPE_SUBTYPE;
    private final java.lang.String charset;
    private final java.lang.String mediaType;
    private final java.lang.String subtype;
    private final java.lang.String type;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)/([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)"
        // const-string: ";\\s*(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)=(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)|\"([^\"]*)\"))?"
        // field-ref: okhttp3.MediaType->TYPE_SUBTYPE:java.util.regex.Pattern
        // field-ref: okhttp3.MediaType->PARAMETER:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: okhttp3.MediaType->mediaType:java.lang.String
        // field-ref: okhttp3.MediaType->type:java.lang.String
        // field-ref: okhttp3.MediaType->subtype:java.lang.String
        // field-ref: okhttp3.MediaType->charset:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static get(java.lang.String):okhttp3.MediaType {
        // registers=12, insnsUnits=250, instructions=121, tries=0
        // const-string: "\" for: \""
        // const-string: "charset"
        // const-string: "'"
        // const-string: "Multiple charsets defined: \""
        // const-string: "\" and: \""
        // const-string: "Parameter is not formatted correctly: \""
        // const-string: "No subtype found for: \""
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.MediaType
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.MediaType->TYPE_SUBTYPE:java.util.regex.Pattern
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: okhttp3.MediaType->PARAMETER:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.lookingAt():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.util.regex.Matcher.region(int, int):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.lookingAt():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.MediaType.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static parse(java.lang.String):okhttp3.MediaType {
        // registers=1, insnsUnits=7, instructions=5, tries=1
        // invoke: okhttp3.MediaType.get(java.lang.String):okhttp3.MediaType
    }
    public charset():java.nio.charset.Charset {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.MediaType.charset(java.nio.charset.Charset):java.nio.charset.Charset
    }
    public charset(java.nio.charset.Charset):java.nio.charset.Charset {
        // registers=3, insnsUnits=9, instructions=5, tries=1
        // field-ref: okhttp3.MediaType->charset:java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: okhttp3.MediaType
        // type-ref: okhttp3.MediaType
        // field-ref: okhttp3.MediaType->mediaType:java.lang.String
        // field-ref: okhttp3.MediaType->mediaType:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.MediaType->mediaType:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public subtype():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.MediaType->subtype:java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.MediaType->mediaType:java.lang.String
    }
    public type():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.MediaType->type:java.lang.String
    }
}
