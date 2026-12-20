package androidx.room;
// SourceFile: MultiInstanceInvalidationService.java from classes.dex
class MultiInstanceInvalidationService$1 extends android.os.RemoteCallbackList {
    final androidx.room.MultiInstanceInvalidationService this$0;

    <init>(androidx.room.MultiInstanceInvalidationService):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationService$1->this$0:androidx.room.MultiInstanceInvalidationService
        // invoke: android.os.RemoteCallbackList.<init>():void
    }
    public onCallbackDied(android.os.IInterface, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.room.IMultiInstanceInvalidationCallback
        // invoke: androidx.room.MultiInstanceInvalidationService$1.onCallbackDied(androidx.room.IMultiInstanceInvalidationCallback, java.lang.Object):void
    }
    public onCallbackDied(androidx.room.IMultiInstanceInvalidationCallback, java.lang.Object):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Integer
        // field-ref: androidx.room.MultiInstanceInvalidationService$1->this$0:androidx.room.MultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationService->mClientNames:java.util.HashMap
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
