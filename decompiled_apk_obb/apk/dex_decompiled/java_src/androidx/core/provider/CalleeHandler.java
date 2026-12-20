package androidx.core.provider;
// SourceFile: CalleeHandler.java from classes.dex
class CalleeHandler {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static create():android.os.Handler {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.os.Handler
        // type-ref: android.os.Handler
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Handler.<init>():void
    }
}
