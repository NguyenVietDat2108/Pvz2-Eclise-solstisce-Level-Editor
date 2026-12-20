package androidx.lifecycle;
// SourceFile: ViewTreeLifecycleOwner.java from classes.dex
public class ViewTreeLifecycleOwner {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static get(android.view.View):androidx.lifecycle.LifecycleOwner {
        // registers=3, insnsUnits=37, instructions=20, tries=0
        // type-ref: androidx.lifecycle.LifecycleOwner
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.lifecycle.runtime.R$id->view_tree_lifecycle_owner:int
        // field-ref: androidx.lifecycle.runtime.R$id->view_tree_lifecycle_owner:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: android.view.View.getParent():android.view.ViewParent
    }
    public static set(android.view.View, androidx.lifecycle.LifecycleOwner):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.runtime.R$id->view_tree_lifecycle_owner:int
        // invoke: android.view.View.setTag(int, java.lang.Object):void
    }
}
