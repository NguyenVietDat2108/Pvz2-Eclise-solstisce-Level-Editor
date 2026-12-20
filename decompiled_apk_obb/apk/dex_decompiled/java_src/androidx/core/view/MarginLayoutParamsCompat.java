package androidx.core.view;
// SourceFile: MarginLayoutParamsCompat.java from classes.dex
public final class MarginLayoutParamsCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getLayoutDirection(android.view.ViewGroup$MarginLayoutParams):int {
        // registers=4, insnsUnits=21, instructions=14, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.getLayoutDirection():int
    }
    public static getMarginEnd(android.view.ViewGroup$MarginLayoutParams):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.getMarginEnd():int
    }
    public static getMarginStart(android.view.ViewGroup$MarginLayoutParams):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.getMarginStart():int
    }
    public static isMarginRelative(android.view.ViewGroup$MarginLayoutParams):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.isMarginRelative():boolean
    }
    public static resolveLayoutDirection(android.view.ViewGroup$MarginLayoutParams, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.resolveLayoutDirection(int):void
    }
    public static setLayoutDirection(android.view.ViewGroup$MarginLayoutParams, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.setLayoutDirection(int):void
    }
    public static setMarginEnd(android.view.ViewGroup$MarginLayoutParams, int):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMarginEnd(int):void
    }
    public static setMarginStart(android.view.ViewGroup$MarginLayoutParams, int):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // invoke: android.view.ViewGroup$MarginLayoutParams.setMarginStart(int):void
    }
}
