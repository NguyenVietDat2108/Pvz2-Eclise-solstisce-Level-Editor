package androidx.core.provider;
// SourceFile: FontRequestWorker.java from classes.dex
class FontRequestWorker$4 implements androidx.core.util.Consumer {
    final java.lang.String val$id;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.provider.FontRequestWorker$4->val$id:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public accept(androidx.core.provider.FontRequestWorker$TypefaceResult):void {
        // registers=6, insnsUnits=50, instructions=30, tries=2
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.util.Consumer
        // field-ref: androidx.core.provider.FontRequestWorker->LOCK:java.lang.Object
        // field-ref: androidx.core.provider.FontRequestWorker->PENDING_REPLIES:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.provider.FontRequestWorker$4->val$id:java.lang.String
        // field-ref: androidx.core.provider.FontRequestWorker->PENDING_REPLIES:androidx.collection.SimpleArrayMap
        // field-ref: androidx.core.provider.FontRequestWorker$4->val$id:java.lang.String
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.util.Consumer.accept(java.lang.Object):void
    }
    public accept(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.provider.FontRequestWorker$TypefaceResult
        // invoke: androidx.core.provider.FontRequestWorker$4.accept(androidx.core.provider.FontRequestWorker$TypefaceResult):void
    }
}
