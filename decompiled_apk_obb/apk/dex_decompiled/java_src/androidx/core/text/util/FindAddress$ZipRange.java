package androidx.core.text.util;
// SourceFile: FindAddress.java from classes.dex
class FindAddress$ZipRange {
    int mException1;
    int mException2;
    int mHigh;
    int mLow;

    <init>(int, int, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.text.util.FindAddress$ZipRange->mLow:int
        // field-ref: androidx.core.text.util.FindAddress$ZipRange->mHigh:int
        // field-ref: androidx.core.text.util.FindAddress$ZipRange->mException1:int
        // field-ref: androidx.core.text.util.FindAddress$ZipRange->mException2:int
        // invoke: java.lang.Object.<init>():void
    }
    matches(java.lang.String):boolean {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // field-ref: androidx.core.text.util.FindAddress$ZipRange->mLow:int
        // field-ref: androidx.core.text.util.FindAddress$ZipRange->mHigh:int
        // field-ref: androidx.core.text.util.FindAddress$ZipRange->mException1:int
        // field-ref: androidx.core.text.util.FindAddress$ZipRange->mException2:int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
}
