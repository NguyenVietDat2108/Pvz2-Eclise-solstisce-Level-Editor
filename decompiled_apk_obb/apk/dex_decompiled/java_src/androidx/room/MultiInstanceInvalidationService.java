package androidx.room;
// SourceFile: MultiInstanceInvalidationService.java from classes.dex
public class MultiInstanceInvalidationService extends android.app.Service {
    private final androidx.room.IMultiInstanceInvalidationService$Stub mBinder;
    final android.os.RemoteCallbackList mCallbackList;
    final java.util.HashMap mClientNames;
    int mMaxClientId;

    public <init>():void {
        // registers=2, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.MultiInstanceInvalidationService$1
        // type-ref: androidx.room.MultiInstanceInvalidationService$2
        // field-ref: androidx.room.MultiInstanceInvalidationService->mMaxClientId:int
        // field-ref: androidx.room.MultiInstanceInvalidationService->mClientNames:java.util.HashMap
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService->mBinder:androidx.room.IMultiInstanceInvalidationService$Stub
        // invoke: android.app.Service.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.room.MultiInstanceInvalidationService$1.<init>(androidx.room.MultiInstanceInvalidationService):void
        // invoke: androidx.room.MultiInstanceInvalidationService$2.<init>(androidx.room.MultiInstanceInvalidationService):void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationService->mBinder:androidx.room.IMultiInstanceInvalidationService$Stub
    }
}
