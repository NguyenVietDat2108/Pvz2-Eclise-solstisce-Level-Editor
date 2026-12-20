package okhttp3;
// SourceFile: CookieJar.java from classes2.dex
public  abstract interface CookieJar {
    public static final okhttp3.CookieJar NO_COOKIES;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okhttp3.CookieJar$1
        // field-ref: okhttp3.CookieJar->NO_COOKIES:okhttp3.CookieJar
        // invoke: okhttp3.CookieJar$1.<init>():void
    }
    public abstract loadForRequest(okhttp3.HttpUrl):java.util.List {
    }
    public abstract saveFromResponse(okhttp3.HttpUrl, java.util.List):void {
    }
}
