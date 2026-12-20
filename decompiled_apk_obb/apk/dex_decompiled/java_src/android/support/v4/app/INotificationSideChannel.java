package android.support.v4.app;
// SourceFile: INotificationSideChannel.java from classes.dex
public  abstract interface INotificationSideChannel implements android.os.IInterface {
    public abstract cancel(java.lang.String, int, java.lang.String):void {
    }
    public abstract cancelAll(java.lang.String):void {
    }
    public abstract notify(java.lang.String, int, java.lang.String, android.app.Notification):void {
    }
}
