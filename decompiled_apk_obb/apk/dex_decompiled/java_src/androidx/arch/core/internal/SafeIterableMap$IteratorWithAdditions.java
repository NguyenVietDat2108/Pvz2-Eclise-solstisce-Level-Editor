package androidx.arch.core.internal;
// SourceFile: SafeIterableMap.java from classes.dex
class SafeIterableMap$IteratorWithAdditions implements java.util.Iterator, androidx.arch.core.internal.SafeIterableMap$SupportRemove {
    private boolean mBeforeStart;
    private androidx.arch.core.internal.SafeIterableMap$Entry mCurrent;
    final androidx.arch.core.internal.SafeIterableMap this$0;

    <init>(androidx.arch.core.internal.SafeIterableMap):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->this$0:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mBeforeStart:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public hasNext():boolean {
        // registers=4, insnsUnits=26, instructions=17, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mBeforeStart:boolean
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->this$0:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mStart:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mCurrent:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions.next():java.util.Map$Entry
    }
    public next():java.util.Map$Entry {
        // registers=2, insnsUnits=27, instructions=16, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mBeforeStart:boolean
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mBeforeStart:boolean
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->this$0:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.arch.core.internal.SafeIterableMap->mStart:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mCurrent:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mCurrent:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mCurrent:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mCurrent:androidx.arch.core.internal.SafeIterableMap$Entry
    }
    public supportRemove(androidx.arch.core.internal.SafeIterableMap$Entry):void {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mCurrent:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mCurrent:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$IteratorWithAdditions->mBeforeStart:boolean
    }
}
