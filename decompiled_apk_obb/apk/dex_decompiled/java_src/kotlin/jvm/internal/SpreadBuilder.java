package kotlin.jvm.internal;
// SourceFile: SpreadBuilder.java from classes2.dex
public class SpreadBuilder {
    private final java.util.ArrayList list;

    public <init>(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
    }
    public add(java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addSpread(java.lang.Object):void {
        // registers=5, insnsUnits=121, instructions=62, tries=0
        // const-string: "Don't know how to spread "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Iterator
        // type-ref: java.util.Iterator
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.ensureCapacity(int):void
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.SpreadBuilder->list:java.util.ArrayList
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
}
