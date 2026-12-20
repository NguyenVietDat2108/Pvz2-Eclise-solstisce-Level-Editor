package okhttp3.internal.http;
// SourceFile: HttpDate.java from classes2.dex
class HttpDate$1 extends java.lang.ThreadLocal {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    protected initialValue():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.internal.http.HttpDate$1.initialValue():java.text.DateFormat
    }
    protected initialValue():java.text.DateFormat {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // const-string: "EEE, dd MMM yyyy HH:mm:ss 'GMT'"
        // type-ref: java.text.SimpleDateFormat
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: okhttp3.internal.Util->UTC:java.util.TimeZone
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.text.DateFormat.setLenient(boolean):void
        // invoke: java.text.DateFormat.setTimeZone(java.util.TimeZone):void
    }
}
