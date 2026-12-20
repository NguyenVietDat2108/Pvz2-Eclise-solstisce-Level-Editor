package androidx.fragment.app.strictmode;
// SourceFile: FragmentStrictMode.kt from classes.dex
public final class FragmentStrictMode$Policy {
    public static final androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Companion Companion;
    public static final androidx.fragment.app.strictmode.FragmentStrictMode$Policy LAX;
    private final java.util.Set flags;
    private final androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener listener;
    private final java.util.Map mAllowedViolations;

    static <clinit>():void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Companion
        // type-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->Companion:androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Companion
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->LAX:androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.collections.SetsKt.emptySet():java.util.Set
        // invoke: kotlin.collections.MapsKt.emptyMap():java.util.Map
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.<init>(java.util.Set, androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener, java.util.Map):void
    }
    public <init>(java.util.Set, androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener, java.util.Map):void {
        // registers=5, insnsUnits=63, instructions=30, tries=0
        // const-string: "flags"
        // const-string: "allowedViolations"
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Class
        // type-ref: java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->listener:androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->mAllowedViolations:java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final getFlags$fragment_release():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->flags:java.util.Set
    }
    public final getListener$fragment_release():androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->listener:androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener
    }
    public final getMAllowedViolations$fragment_release():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy->mAllowedViolations:java.util.Map
    }
}
