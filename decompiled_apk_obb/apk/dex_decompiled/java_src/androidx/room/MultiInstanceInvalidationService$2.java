package androidx.room;
// SourceFile: MultiInstanceInvalidationService.java from classes.dex
class MultiInstanceInvalidationService$2 extends androidx.room.IMultiInstanceInvalidationService$Stub {
    final androidx.room.MultiInstanceInvalidationService this$0;

    <init>(androidx.room.MultiInstanceInvalidationService):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // invoke: androidx.room.IMultiInstanceInvalidationService$Stub.<init>():void
    }
    public broadcastInvalidation(int, java.lang.String[]):void {
        // registers=10, insnsUnits=126, instructions=69, tries=5
        // const-string: "ROOM"
        // const-string: "Remote invalidation client ID not registered"
        // const-string: "ROOM"
        // const-string: "Error invoking a remote callback"
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: androidx.room.IMultiInstanceInvalidationCallback
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mClientNames:java.util.HashMap
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mClientNames:java.util.HashMap
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastCookie(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: androidx.room.IMultiInstanceInvalidationCallback.onInvalidation(java.lang.String[]):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    public registerCallback(androidx.room.IMultiInstanceInvalidationCallback, java.lang.String):int {
        // registers=8, insnsUnits=57, instructions=33, tries=1
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mMaxClientId:int
        // field-ref: androidx.room.MultiInstanceInvalidationService->mMaxClientId:int
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mClientNames:java.util.HashMap
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mMaxClientId:int
        // field-ref: androidx.room.MultiInstanceInvalidationService->mMaxClientId:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.os.RemoteCallbackList.register(android.os.IInterface, java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public unregisterCallback(androidx.room.IMultiInstanceInvalidationCallback, int):void {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mCallbackList:android.os.RemoteCallbackList
        // field-ref: androidx.room.MultiInstanceInvalidationService$2->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mClientNames:java.util.HashMap
        // invoke: android.os.RemoteCallbackList.unregister(android.os.IInterface):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
