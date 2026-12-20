package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
final class AlertController$ButtonHandler extends android.os.Handler {
    private static final int MSG_DISMISS_DIALOG;
    private java.lang.ref.WeakReference mDialog;

    public <init>(android.content.DialogInterface):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.app.AlertController$ButtonHandler->mDialog:java.lang.ref.WeakReference
        // invoke: android.os.Handler.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=41, instructions=23, tries=0
        // type-ref: android.content.DialogInterface
        // type-ref: android.content.DialogInterface$OnClickListener
        // type-ref: android.content.DialogInterface
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: androidx.appcompat.app.AlertController$ButtonHandler->mDialog:java.lang.ref.WeakReference
        // field-ref: android.os.Message->what:int
        // invoke: android.content.DialogInterface.dismiss():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.content.DialogInterface$OnClickListener.onClick(android.content.DialogInterface, int):void
    }
}
