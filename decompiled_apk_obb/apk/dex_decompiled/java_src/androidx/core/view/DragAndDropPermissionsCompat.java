package androidx.core.view;
// SourceFile: DragAndDropPermissionsCompat.java from classes.dex
public final class DragAndDropPermissionsCompat {
    private java.lang.Object mDragAndDropPermissions;

    private <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.DragAndDropPermissionsCompat->mDragAndDropPermissions:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static request(android.app.Activity, android.view.DragEvent):androidx.core.view.DragAndDropPermissionsCompat {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.core.view.DragAndDropPermissionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Activity.requestDragAndDropPermissions(android.view.DragEvent):android.view.DragAndDropPermissions
        // invoke: androidx.core.view.DragAndDropPermissionsCompat.<init>(java.lang.Object):void
    }
    public release():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.view.DragAndDropPermissions
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.DragAndDropPermissionsCompat->mDragAndDropPermissions:java.lang.Object
        // invoke: android.view.DragAndDropPermissions.release():void
    }
}
