package androidx.work;
// SourceFile: OverwritingInputMerger.java from classes.dex
public final class OverwritingInputMerger extends androidx.work.InputMerger {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.InputMerger.<init>():void
    }
    public merge(java.util.List):androidx.work.Data {
        // registers=5, insnsUnits=42, instructions=20, tries=0
        // type-ref: androidx.work.Data$Builder
        // type-ref: java.util.HashMap
        // type-ref: androidx.work.Data
        // invoke: androidx.work.Data$Builder.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.Data.getKeyValueMap():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: androidx.work.Data$Builder.putAll(java.util.Map):androidx.work.Data$Builder
        // invoke: androidx.work.Data$Builder.build():androidx.work.Data
    }
}
