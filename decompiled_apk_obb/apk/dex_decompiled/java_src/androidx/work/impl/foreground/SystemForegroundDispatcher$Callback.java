package androidx.work.impl.foreground;
// SourceFile: SystemForegroundDispatcher.java from classes.dex
abstract interface SystemForegroundDispatcher$Callback {
    public abstract cancelNotification(int):void {
    }
    public abstract notify(int, android.app.Notification):void {
    }
    public abstract startForeground(int, int, android.app.Notification):void {
    }
    public abstract stop():void {
    }
}
