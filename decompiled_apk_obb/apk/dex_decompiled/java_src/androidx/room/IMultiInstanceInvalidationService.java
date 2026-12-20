package androidx.room;
// SourceFile: IMultiInstanceInvalidationService.java from classes.dex
public  abstract interface IMultiInstanceInvalidationService implements android.os.IInterface {
    public abstract broadcastInvalidation(int, java.lang.String[]):void {
    }
    public abstract registerCallback(androidx.room.IMultiInstanceInvalidationCallback, java.lang.String):int {
    }
    public abstract unregisterCallback(androidx.room.IMultiInstanceInvalidationCallback, int):void {
    }
}
