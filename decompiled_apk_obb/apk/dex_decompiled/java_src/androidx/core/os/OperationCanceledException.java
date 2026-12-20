package androidx.core.os;
// SourceFile: OperationCanceledException.java from classes.dex
public class OperationCanceledException extends java.lang.RuntimeException {
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.os.OperationCanceledException.<init>(java.lang.String):void
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "The operation has been canceled."
        // invoke: androidx.core.util.ObjectsCompat.toString(java.lang.Object, java.lang.String):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
