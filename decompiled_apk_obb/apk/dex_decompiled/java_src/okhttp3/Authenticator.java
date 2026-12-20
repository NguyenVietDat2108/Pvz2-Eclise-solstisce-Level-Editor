package okhttp3;
// SourceFile: Authenticator.java from classes.dex
public  abstract interface Authenticator {
    public static final okhttp3.Authenticator NONE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okhttp3.Authenticator$1
        // field-ref: okhttp3.Authenticator->NONE:okhttp3.Authenticator
        // invoke: okhttp3.Authenticator$1.<init>():void
    }
    public abstract authenticate(okhttp3.Route, okhttp3.Response):okhttp3.Request {
    }
}
