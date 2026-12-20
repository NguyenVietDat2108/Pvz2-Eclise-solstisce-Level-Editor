package androidx.fragment.app;
// SourceFile: SpecialEffectsController.java from classes.dex
final enum SpecialEffectsController$Operation$State extends java.lang.Enum {
    private static final androidx.fragment.app.SpecialEffectsController$Operation$State[] $VALUES;
    public static final enum androidx.fragment.app.SpecialEffectsController$Operation$State GONE;
    public static final enum androidx.fragment.app.SpecialEffectsController$Operation$State INVISIBLE;
    public static final enum androidx.fragment.app.SpecialEffectsController$Operation$State REMOVED;
    public static final enum androidx.fragment.app.SpecialEffectsController$Operation$State VISIBLE;

    static <clinit>():void {
        // registers=9, insnsUnits=54, instructions=28, tries=0
        // const-string: "REMOVED"
        // const-string: "VISIBLE"
        // const-string: "GONE"
        // const-string: "INVISIBLE"
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$State
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$State
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$State
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$State
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$State[]
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->REMOVED:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->GONE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->INVISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->$VALUES:androidx.fragment.app.SpecialEffectsController$Operation$State[]
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.<init>(java.lang.String, int):void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.<init>(java.lang.String, int):void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.<init>(java.lang.String, int):void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    static from(int):androidx.fragment.app.SpecialEffectsController$Operation$State {
        // registers=4, insnsUnits=41, instructions=21, tries=0
        // const-string: "Unknown visibility "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->GONE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->INVISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static from(android.view.View):androidx.fragment.app.SpecialEffectsController$Operation$State {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->INVISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: android.view.View.getAlpha():float
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getVisibility():int
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.from(int):androidx.fragment.app.SpecialEffectsController$Operation$State
    }
    public static valueOf(java.lang.String):androidx.fragment.app.SpecialEffectsController$Operation$State {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$State
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.fragment.app.SpecialEffectsController$Operation$State[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.fragment.app.SpecialEffectsController$Operation$State[]
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->$VALUES:androidx.fragment.app.SpecialEffectsController$Operation$State[]
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State[].clone():java.lang.Object
    }
    applyState(android.view.View):void {
        // registers=7, insnsUnits=174, instructions=79, tries=0
        // const-string: "FragmentManager"
        // const-string: "SpecialEffectsController: Setting view "
        // const-string: " to INVISIBLE"
        // const-string: " to GONE"
        // const-string: " to VISIBLE"
        // const-string: "SpecialEffectsController: Removing view "
        // const-string: " from container "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.SpecialEffectsController$3->$SwitchMap$androidx$fragment$app$SpecialEffectsController$Operation$State:int[]
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.ordinal():int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
}
