package androidx.fragment.app.strictmode;
// SourceFile: FragmentStrictMode.kt from classes.dex
public final class FragmentStrictMode$Policy$Builder {
    private final java.util.Set flags;
    private androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener listener;
    private final java.util.Map mAllowedViolations;

    public <init>():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Set
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Map
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->mAllowedViolations:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.util.LinkedHashMap.<init>():void
    }
    public final allowViolation(java.lang.Class, java.lang.Class):androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=4, insnsUnits=36, instructions=16, tries=0
        // const-string: "fragmentClass"
        // const-string: "violationClass"
        // type-ref: java.util.Set
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->mAllowedViolations:java.util.Map
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->mAllowedViolations:java.util.Map
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final build():androidx.fragment.app.strictmode.FragmentStrictMode$Policy {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // type-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->listener:androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->PENALTY_DEATH:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->listener:androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->mAllowedViolations:java.util.Map
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder.penaltyLog():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode$Policy.<init>(java.util.Set, androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener, java.util.Map):void
    }
    public final detectFragmentReuse():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_FRAGMENT_REUSE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final detectFragmentTagUsage():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_FRAGMENT_TAG_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final detectRetainInstanceUsage():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_RETAIN_INSTANCE_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final detectSetUserVisibleHint():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_SET_USER_VISIBLE_HINT:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final detectTargetFragmentUsage():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_TARGET_FRAGMENT_USAGE:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final detectWrongFragmentContainer():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->DETECT_WRONG_FRAGMENT_CONTAINER:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final penaltyDeath():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->PENALTY_DEATH:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final penaltyListener(androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener):androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "listener"
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->listener:androidx.fragment.app.strictmode.FragmentStrictMode$OnViolationListener
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final penaltyLog():androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Policy$Builder->flags:java.util.Set
        // field-ref: androidx.fragment.app.strictmode.FragmentStrictMode$Flag->PENALTY_LOG:androidx.fragment.app.strictmode.FragmentStrictMode$Flag
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
}
