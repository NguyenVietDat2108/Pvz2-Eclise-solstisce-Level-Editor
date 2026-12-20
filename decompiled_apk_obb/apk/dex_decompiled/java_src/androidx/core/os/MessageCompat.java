package androidx.core.os;
// SourceFile: MessageCompat.java from classes.dex
public final class MessageCompat {
    private static boolean sTryIsAsynchronous;
    private static boolean sTrySetAsynchronous;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isAsynchronous(android.os.Message):boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.MessageCompat->sTryIsAsynchronous:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.MessageCompat->sTryIsAsynchronous:boolean
        // invoke: android.os.Message.isAsynchronous():boolean
        // invoke: android.os.Message.isAsynchronous():boolean
    }
    public static setAsynchronous(android.os.Message, boolean):void {
        // registers=4, insnsUnits=28, instructions=15, tries=1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.MessageCompat->sTrySetAsynchronous:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.os.MessageCompat->sTrySetAsynchronous:boolean
        // invoke: android.os.Message.setAsynchronous(boolean):void
        // invoke: android.os.Message.setAsynchronous(boolean):void
    }
}
