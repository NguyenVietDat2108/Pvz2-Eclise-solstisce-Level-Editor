package androidx.arch.core.internal;
// SourceFile: SafeIterableMap.java from classes.dex
abstract class SafeIterableMap$ListIterator implements java.util.Iterator, androidx.arch.core.internal.SafeIterableMap$SupportRemove {
    androidx.arch.core.internal.SafeIterableMap$Entry mExpectedEnd;
    androidx.arch.core.internal.SafeIterableMap$Entry mNext;

    <init>(androidx.arch.core.internal.SafeIterableMap$Entry, androidx.arch.core.internal.SafeIterableMap$Entry):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mExpectedEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: java.lang.Object.<init>():void
    }
    private nextNode():androidx.arch.core.internal.SafeIterableMap$Entry {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mExpectedEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: androidx.arch.core.internal.SafeIterableMap$ListIterator.forward(androidx.arch.core.internal.SafeIterableMap$Entry):androidx.arch.core.internal.SafeIterableMap$Entry
    }
    abstract backward(androidx.arch.core.internal.SafeIterableMap$Entry):androidx.arch.core.internal.SafeIterableMap$Entry {
    }
    abstract forward(androidx.arch.core.internal.SafeIterableMap$Entry):androidx.arch.core.internal.SafeIterableMap$Entry {
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.arch.core.internal.SafeIterableMap$ListIterator.next():java.util.Map$Entry
    }
    public next():java.util.Map$Entry {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: androidx.arch.core.internal.SafeIterableMap$ListIterator.nextNode():androidx.arch.core.internal.SafeIterableMap$Entry
    }
    public supportRemove(androidx.arch.core.internal.SafeIterableMap$Entry):void {
        // registers=3, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mExpectedEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mExpectedEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mExpectedEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mExpectedEnd:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$ListIterator->mNext:androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: androidx.arch.core.internal.SafeIterableMap$ListIterator.backward(androidx.arch.core.internal.SafeIterableMap$Entry):androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: androidx.arch.core.internal.SafeIterableMap$ListIterator.nextNode():androidx.arch.core.internal.SafeIterableMap$Entry
    }
}
