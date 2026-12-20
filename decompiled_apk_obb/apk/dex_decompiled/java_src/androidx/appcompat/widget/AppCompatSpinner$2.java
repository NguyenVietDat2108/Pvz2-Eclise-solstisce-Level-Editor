package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
class AppCompatSpinner$2 implements android.view.ViewTreeObserver$OnGlobalLayoutListener {
    final androidx.appcompat.widget.AppCompatSpinner this$0;

    <init>(androidx.appcompat.widget.AppCompatSpinner):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$2->this$0:androidx.appcompat.widget.AppCompatSpinner
        // invoke: java.lang.Object.<init>():void
    }
    public onGlobalLayout():void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$2->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$2->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$2->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getInternalPopup():androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.isShowing():boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner.showPopup():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
}
