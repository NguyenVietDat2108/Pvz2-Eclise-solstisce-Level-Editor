package androidx.work;
// SourceFile: InputMergerFactory.java from classes.dex
public abstract class InputMergerFactory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInputMergerFactory():androidx.work.InputMergerFactory {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.InputMergerFactory$1
        // invoke: androidx.work.InputMergerFactory$1.<init>():void
    }
    public abstract createInputMerger(java.lang.String):androidx.work.InputMerger {
    }
    public final createInputMergerWithDefaultFallback(java.lang.String):androidx.work.InputMerger {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: androidx.work.InputMergerFactory.createInputMerger(java.lang.String):androidx.work.InputMerger
        // invoke: androidx.work.InputMerger.fromClassName(java.lang.String):androidx.work.InputMerger
    }
}
