package androidx.asynclayoutinflater.view;
// SourceFile: AsyncLayoutInflater.java from classes.dex
class AsyncLayoutInflater$BasicInflater extends android.view.LayoutInflater {
    private static final java.lang.String[] sClassPrefixList;

    static <clinit>():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "android.widget."
        // const-string: "android.webkit."
        // const-string: "android.app."
        // type-ref: java.lang.String[]
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$BasicInflater->sClassPrefixList:java.lang.String[]
    }
    <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.LayoutInflater.<init>(android.content.Context):void
    }
    public cloneInContext(android.content.Context):android.view.LayoutInflater {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$BasicInflater
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$BasicInflater.<init>(android.content.Context):void
    }
    protected onCreateView(java.lang.String, android.util.AttributeSet):android.view.View {
        // registers=7, insnsUnits=23, instructions=14, tries=1
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$BasicInflater->sClassPrefixList:java.lang.String[]
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$BasicInflater.createView(java.lang.String, java.lang.String, android.util.AttributeSet):android.view.View
        // invoke: android.view.LayoutInflater.onCreateView(java.lang.String, android.util.AttributeSet):android.view.View
    }
}
