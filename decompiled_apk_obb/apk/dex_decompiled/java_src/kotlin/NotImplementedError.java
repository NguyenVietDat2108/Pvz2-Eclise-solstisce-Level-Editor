package kotlin;
// SourceFile: Standard.kt from classes2.dex
public final class NotImplementedError extends java.lang.Error {
    public <init>():void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: kotlin.NotImplementedError.<init>(java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "message"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Error.<init>(java.lang.String):void
    }
    public <init>(java.lang.String, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "An operation is not implemented."
        // invoke: kotlin.NotImplementedError.<init>(java.lang.String):void
    }
}
