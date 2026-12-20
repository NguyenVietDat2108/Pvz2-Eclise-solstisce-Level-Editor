package okhttp3;
// SourceFile: Dns.java from classes2.dex
public  abstract interface Dns {
    public static final okhttp3.Dns SYSTEM;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okhttp3.Dns$1
        // field-ref: okhttp3.Dns->SYSTEM:okhttp3.Dns
        // invoke: okhttp3.Dns$1.<init>():void
    }
    public abstract lookup(java.lang.String):java.util.List {
    }
}
