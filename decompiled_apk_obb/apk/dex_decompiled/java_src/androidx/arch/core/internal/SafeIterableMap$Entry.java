package androidx.arch.core.internal;
// SourceFile: SafeIterableMap.java from classes.dex
class SafeIterableMap$Entry implements java.util.Map$Entry {
    final java.lang.Object mKey;
    androidx.arch.core.internal.SafeIterableMap$Entry mNext;
    androidx.arch.core.internal.SafeIterableMap$Entry mPrevious;
    final java.lang.Object mValue;

    <init>(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mKey:java.lang.Object
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap$Entry
        // type-ref: androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mKey:java.lang.Object
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mKey:java.lang.Object
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getKey():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mKey:java.lang.Object
    }
    public getValue():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
    }
    public hashCode():int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mKey:java.lang.Object
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public setValue(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "An entry modification is not supported"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mKey:java.lang.Object
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
