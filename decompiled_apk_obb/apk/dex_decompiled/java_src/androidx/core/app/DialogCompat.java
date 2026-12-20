package androidx.core.app;
// SourceFile: DialogCompat.java from classes.dex
public class DialogCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static requireViewById(android.app.Dialog, int):android.view.View {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: "ID does not reference a View inside this Dialog"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Dialog.requireViewById(int):android.view.View
        // invoke: android.app.Dialog.findViewById(int):android.view.View
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
