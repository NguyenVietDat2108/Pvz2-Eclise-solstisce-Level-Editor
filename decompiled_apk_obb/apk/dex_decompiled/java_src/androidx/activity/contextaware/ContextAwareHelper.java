package androidx.activity.contextaware;
// SourceFile: ContextAwareHelper.java from classes.dex
public final class ContextAwareHelper {
    private android.content.Context mContext;
    private final java.util.Set mListeners;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mListeners:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
    }
    public addOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mContext:android.content.Context
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mContext:android.content.Context
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mListeners:java.util.Set
        // invoke: androidx.activity.contextaware.OnContextAvailableListener.onContextAvailable(android.content.Context):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public clearAvailableContext():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mContext:android.content.Context
    }
    public dispatchOnContextAvailable(android.content.Context):void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // type-ref: androidx.activity.contextaware.OnContextAvailableListener
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mContext:android.content.Context
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mListeners:java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.activity.contextaware.OnContextAvailableListener.onContextAvailable(android.content.Context):void
    }
    public peekAvailableContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mContext:android.content.Context
    }
    public removeOnContextAvailableListener(androidx.activity.contextaware.OnContextAvailableListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.contextaware.ContextAwareHelper->mListeners:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
}
