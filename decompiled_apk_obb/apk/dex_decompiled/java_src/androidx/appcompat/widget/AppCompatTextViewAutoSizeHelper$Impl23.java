package androidx.appcompat.widget;
// SourceFile: AppCompatTextViewAutoSizeHelper.java from classes.dex
class AppCompatTextViewAutoSizeHelper$Impl23 extends androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper$Impl.<init>():void
    }
    computeAndSetTextDirection(android.text.StaticLayout$Builder, android.widget.TextView):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // const-string: "getTextDirectionHeuristic"
        // type-ref: android.text.TextDirectionHeuristic
        // field-ref: android.text.TextDirectionHeuristics->FIRSTSTRONG_LTR:android.text.TextDirectionHeuristic
        // invoke: androidx.appcompat.widget.AppCompatTextViewAutoSizeHelper.invokeAndReturnWithDefault(java.lang.Object, java.lang.String, java.lang.Object):java.lang.Object
        // invoke: android.text.StaticLayout$Builder.setTextDirection(android.text.TextDirectionHeuristic):android.text.StaticLayout$Builder
    }
}
