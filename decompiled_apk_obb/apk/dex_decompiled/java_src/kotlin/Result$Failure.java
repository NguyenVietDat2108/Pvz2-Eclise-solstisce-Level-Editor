package kotlin;
// SourceFile: Result.kt from classes2.dex
public final class Result$Failure implements java.io.Serializable {
    public final java.lang.Throwable exception;

    public <init>(java.lang.Throwable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "exception"
        // field-ref: kotlin.Result$Failure->exception:java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.Result$Failure
        // type-ref: kotlin.Result$Failure
        // field-ref: kotlin.Result$Failure->exception:java.lang.Throwable
        // field-ref: kotlin.Result$Failure->exception:java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.Result$Failure->exception:java.lang.Throwable
        // invoke: java.lang.Throwable.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "Failure("
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.Result$Failure->exception:java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
