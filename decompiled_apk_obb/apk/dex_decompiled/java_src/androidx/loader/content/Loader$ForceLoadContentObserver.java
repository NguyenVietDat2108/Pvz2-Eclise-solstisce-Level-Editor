package androidx.loader.content;
// SourceFile: Loader.java from classes.dex
public final class Loader$ForceLoadContentObserver extends android.database.ContentObserver {
    final androidx.loader.content.Loader this$0;

    public <init>(androidx.loader.content.Loader):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.os.Handler
        // field-ref: androidx.loader.content.Loader$ForceLoadContentObserver->this$0:androidx.loader.content.Loader
        // invoke: android.os.Handler.<init>():void
        // invoke: android.database.ContentObserver.<init>(android.os.Handler):void
    }
    public deliverSelfNotifications():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onChange(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.content.Loader$ForceLoadContentObserver->this$0:androidx.loader.content.Loader
        // invoke: androidx.loader.content.Loader.onContentChanged():void
    }
}
