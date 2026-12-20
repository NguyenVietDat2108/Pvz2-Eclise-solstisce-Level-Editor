package kotlin.collections;
// SourceFile: AbstractMap.kt from classes2.dex
public final class AbstractMap$Companion {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.AbstractMap$Companion.<init>():void
    }
    public final entryEquals$kotlin_stdlib(java.util.Map$Entry, java.lang.Object):boolean {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // const-string: "e"
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final entryHashCode$kotlin_stdlib(java.util.Map$Entry):int {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // const-string: "e"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public final entryToString$kotlin_stdlib(java.util.Map$Entry):java.lang.String {
        // registers=4, insnsUnits=34, instructions=15, tries=0
        // const-string: "e"
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
