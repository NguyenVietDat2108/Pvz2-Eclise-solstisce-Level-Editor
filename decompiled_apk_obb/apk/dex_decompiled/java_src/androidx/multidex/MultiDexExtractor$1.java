package androidx.multidex;
// SourceFile: MultiDexExtractor.java from classes.dex
class MultiDexExtractor$1 implements java.io.FileFilter {
    final androidx.multidex.MultiDexExtractor this$0;

    <init>(androidx.multidex.MultiDexExtractor):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.multidex.MultiDexExtractor$1->this$0:androidx.multidex.MultiDexExtractor
        // invoke: java.lang.Object.<init>():void
    }
    public accept(java.io.File):boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "MultiDex.lock"
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
