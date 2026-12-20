package androidx.core.os;
// SourceFile: BuildCompat.java from classes.dex
public class BuildCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isAtLeastN():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static isAtLeastNMR1():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static isAtLeastO():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static isAtLeastOMR1():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static isAtLeastP():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    protected static isAtLeastPreReleaseCodename(java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // const-string: "REL"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    public static isAtLeastQ():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static isAtLeastR():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static isAtLeastS():boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // const-string: "S"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->CODENAME:java.lang.String
        // invoke: androidx.core.os.BuildCompat.isAtLeastPreReleaseCodename(java.lang.String, java.lang.String):boolean
    }
    public static isAtLeastT():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "T"
        // field-ref: android.os.Build$VERSION->CODENAME:java.lang.String
        // invoke: androidx.core.os.BuildCompat.isAtLeastPreReleaseCodename(java.lang.String, java.lang.String):boolean
    }
}
