package androidx.lifecycle;
// SourceFile: MethodCallsLogger.java from classes.dex
public class MethodCallsLogger {
    private java.util.Map mCalledMethods;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.lifecycle.MethodCallsLogger->mCalledMethods:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public approveCall(java.lang.String, int):boolean {
        // registers=7, insnsUnits=36, instructions=21, tries=0
        // type-ref: java.lang.Integer
        // field-ref: androidx.lifecycle.MethodCallsLogger->mCalledMethods:java.util.Map
        // field-ref: androidx.lifecycle.MethodCallsLogger->mCalledMethods:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
