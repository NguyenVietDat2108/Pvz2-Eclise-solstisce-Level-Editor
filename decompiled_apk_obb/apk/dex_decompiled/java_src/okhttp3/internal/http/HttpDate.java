package okhttp3.internal.http;
// SourceFile: HttpDate.java from classes2.dex
public final class HttpDate {
    private static final java.text.DateFormat[] BROWSER_COMPATIBLE_DATE_FORMATS;
    private static final java.lang.String[] BROWSER_COMPATIBLE_DATE_FORMAT_STRINGS;
    public static final long MAX_DATE;
    private static final java.lang.ThreadLocal STANDARD_DATE_FORMAT;

    static <clinit>():void {
        // registers=16, insnsUnits=49, instructions=25, tries=0
        // const-string: "EEE, dd MMM yyyy HH:mm:ss zzz"
        // const-string: "EEEE, dd-MMM-yy HH:mm:ss zzz"
        // const-string: "EEE MMM d HH:mm:ss yyyy"
        // const-string: "EEE, dd-MMM-yyyy HH:mm:ss z"
        // const-string: "EEE, dd-MMM-yyyy HH-mm-ss z"
        // const-string: "EEE, dd MMM yy HH:mm:ss z"
        // const-string: "EEE dd-MMM-yyyy HH:mm:ss z"
        // const-string: "EEE dd MMM yyyy HH:mm:ss z"
        // const-string: "EEE dd-MMM-yyyy HH-mm-ss z"
        // const-string: "EEE dd-MMM-yy HH:mm:ss z"
        // const-string: "EEE dd MMM yy HH:mm:ss z"
        // const-string: "EEE,dd-MMM-yy HH:mm:ss z"
        // const-string: "EEE,dd-MMM-yyyy HH:mm:ss z"
        // const-string: "EEE, dd-MM-yyyy HH:mm:ss z"
        // const-string: "EEE MMM d yyyy HH:mm:ss z"
        // type-ref: okhttp3.internal.http.HttpDate$1
        // type-ref: java.lang.String[]
        // type-ref: java.text.DateFormat[]
        // field-ref: okhttp3.internal.http.HttpDate->STANDARD_DATE_FORMAT:java.lang.ThreadLocal
        // field-ref: okhttp3.internal.http.HttpDate->BROWSER_COMPATIBLE_DATE_FORMAT_STRINGS:java.lang.String[]
        // field-ref: okhttp3.internal.http.HttpDate->BROWSER_COMPATIBLE_DATE_FORMATS:java.text.DateFormat[]
        // invoke: okhttp3.internal.http.HttpDate$1.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static format(java.util.Date):java.lang.String {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.text.DateFormat
        // field-ref: okhttp3.internal.http.HttpDate->STANDARD_DATE_FORMAT:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
    }
    public static parse(java.lang.String):java.util.Date {
        // registers=11, insnsUnits=93, instructions=53, tries=1
        // type-ref: java.text.ParsePosition
        // type-ref: java.text.DateFormat
        // type-ref: java.text.SimpleDateFormat
        // field-ref: okhttp3.internal.http.HttpDate->STANDARD_DATE_FORMAT:java.lang.ThreadLocal
        // field-ref: okhttp3.internal.http.HttpDate->BROWSER_COMPATIBLE_DATE_FORMAT_STRINGS:java.lang.String[]
        // field-ref: okhttp3.internal.http.HttpDate->BROWSER_COMPATIBLE_DATE_FORMATS:java.text.DateFormat[]
        // field-ref: okhttp3.internal.http.HttpDate->BROWSER_COMPATIBLE_DATE_FORMAT_STRINGS:java.lang.String[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: okhttp3.internal.Util->UTC:java.util.TimeZone
        // invoke: java.lang.String.length():int
        // invoke: java.text.ParsePosition.<init>(int):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.text.DateFormat.parse(java.lang.String, java.text.ParsePosition):java.util.Date
        // invoke: java.text.ParsePosition.getIndex():int
        // invoke: java.lang.String.length():int
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.text.DateFormat.setTimeZone(java.util.TimeZone):void
        // invoke: java.text.ParsePosition.setIndex(int):void
        // invoke: java.text.DateFormat.parse(java.lang.String, java.text.ParsePosition):java.util.Date
        // invoke: java.text.ParsePosition.getIndex():int
    }
}
