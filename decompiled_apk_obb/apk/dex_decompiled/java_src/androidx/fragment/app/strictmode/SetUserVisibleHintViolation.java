package androidx.fragment.app.strictmode;
// SourceFile: SetUserVisibleHintViolation.kt from classes.dex
public final class SetUserVisibleHintViolation extends androidx.fragment.app.strictmode.Violation {
    private final boolean isVisibleToUser;

    public <init>(androidx.fragment.app.Fragment, boolean):void {
        // registers=5, insnsUnits=36, instructions=15, tries=0
        // const-string: "fragment"
        // const-string: "Attempting to set user visible hint to "
        // const-string: " for fragment "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.strictmode.SetUserVisibleHintViolation->isVisibleToUser:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.strictmode.Violation.<init>(androidx.fragment.app.Fragment, java.lang.String):void
    }
    public final isVisibleToUser():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.SetUserVisibleHintViolation->isVisibleToUser:boolean
    }
}
