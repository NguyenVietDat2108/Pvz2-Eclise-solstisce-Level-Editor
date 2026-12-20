package androidx.appcompat.text;
// SourceFile: AllCapsTransformationMethod.java from classes.dex
public class AllCapsTransformationMethod implements android.text.method.TransformationMethod {
    private java.util.Locale mLocale;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: androidx.appcompat.text.AllCapsTransformationMethod->mLocale:java.util.Locale
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    public getTransformation(java.lang.CharSequence, android.view.View):java.lang.CharSequence {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.text.AllCapsTransformationMethod->mLocale:java.util.Locale
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
    }
    public onFocusChanged(android.view.View, java.lang.CharSequence, boolean, int, android.graphics.Rect):void {
        // registers=6, insnsUnits=1, instructions=1, tries=0
    }
}
