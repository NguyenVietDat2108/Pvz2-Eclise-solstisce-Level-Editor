package androidx.core.net;
// SourceFile: Uri.kt from classes.dex
public final class UriKt {
    public static final toFile(android.net.Uri):java.io.File {
        // registers=3, insnsUnits=87, instructions=40, tries=0
        // const-string: "$this$toFile"
        // const-string: "file"
        // const-string: "Uri path is null: "
        // const-string: "Uri lacks 'file' scheme: "
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final toUri(java.io.File):android.net.Uri {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$toUri"
        // const-string: "Uri.fromFile(this)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final toUri(java.lang.String):android.net.Uri {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$toUri"
        // const-string: "Uri.parse(this)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
}
