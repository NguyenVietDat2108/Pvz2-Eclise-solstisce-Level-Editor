package androidx.lifecycle;
// SourceFile: ClassesInfoCache.java from classes.dex
class ClassesInfoCache$CallbackInfo {
    final java.util.Map mEventToHandlers;
    final java.util.Map mHandlerToEvent;

    <init>(java.util.Map):void {
        // registers=6, insnsUnits=67, instructions=32, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // field-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo->mHandlerToEvent:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo->mEventToHandlers:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo->mEventToHandlers:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo->mEventToHandlers:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static invokeMethodsForEvent(java.util.List, androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, java.lang.Object):void {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.lifecycle.ClassesInfoCache$MethodReference
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.lifecycle.ClassesInfoCache$MethodReference.invokeCallback(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, java.lang.Object):void
    }
    invokeCallbacks(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, java.lang.Object):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.util.List
        // type-ref: java.util.List
        // field-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo->mEventToHandlers:java.util.Map
        // field-ref: androidx.lifecycle.ClassesInfoCache$CallbackInfo->mEventToHandlers:java.util.Map
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_ANY:androidx.lifecycle.Lifecycle$Event
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.ClassesInfoCache$CallbackInfo.invokeMethodsForEvent(java.util.List, androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.ClassesInfoCache$CallbackInfo.invokeMethodsForEvent(java.util.List, androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, java.lang.Object):void
    }
}
