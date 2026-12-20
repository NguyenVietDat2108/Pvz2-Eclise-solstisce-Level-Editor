package androidx.activity;
// SourceFile: OnBackPressedCallback.java from classes.dex
public abstract class OnBackPressedCallback {
    private java.util.concurrent.CopyOnWriteArrayList mCancellables;
    private boolean mEnabled;

    public <init>(boolean):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.activity.OnBackPressedCallback->mCancellables:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: androidx.activity.OnBackPressedCallback->mEnabled:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
    }
    addCancellable(androidx.activity.Cancellable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.OnBackPressedCallback->mCancellables:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
    }
    public abstract handleOnBackPressed():void {
    }
    public final isEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.OnBackPressedCallback->mEnabled:boolean
    }
    public final remove():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.activity.Cancellable
        // field-ref: androidx.activity.OnBackPressedCallback->mCancellables:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.activity.Cancellable.cancel():void
    }
    removeCancellable(androidx.activity.Cancellable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.OnBackPressedCallback->mCancellables:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
    }
    public final setEnabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.OnBackPressedCallback->mEnabled:boolean
    }
}
