package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$1 implements java.lang.Runnable {
    final androidx.activity.ComponentActivity this$0;

    <init>(androidx.activity.ComponentActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity$1->this$0:androidx.activity.ComponentActivity
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=21, instructions=12, tries=1
        // const-string: "Can not perform this action after onSaveInstanceState"
        // field-ref: androidx.activity.ComponentActivity$1->this$0:androidx.activity.ComponentActivity
        // invoke: androidx.activity.ComponentActivity.access$001(androidx.activity.ComponentActivity):void
        // invoke: java.lang.IllegalStateException.getMessage():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
}
