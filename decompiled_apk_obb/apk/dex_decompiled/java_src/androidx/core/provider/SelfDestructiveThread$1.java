package androidx.core.provider;
// SourceFile: SelfDestructiveThread.java from classes.dex
class SelfDestructiveThread$1 implements android.os.Handler$Callback {
    final androidx.core.provider.SelfDestructiveThread this$0;

    <init>(androidx.core.provider.SelfDestructiveThread):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.provider.SelfDestructiveThread$1->this$0:androidx.core.provider.SelfDestructiveThread
        // invoke: java.lang.Object.<init>():void
    }
    public handleMessage(android.os.Message):boolean {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Runnable
        // field-ref: android.os.Message->what:int
        // field-ref: androidx.core.provider.SelfDestructiveThread$1->this$0:androidx.core.provider.SelfDestructiveThread
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: androidx.core.provider.SelfDestructiveThread$1->this$0:androidx.core.provider.SelfDestructiveThread
        // invoke: androidx.core.provider.SelfDestructiveThread.onInvokeRunnable(java.lang.Runnable):void
        // invoke: androidx.core.provider.SelfDestructiveThread.onDestruction():void
    }
}
