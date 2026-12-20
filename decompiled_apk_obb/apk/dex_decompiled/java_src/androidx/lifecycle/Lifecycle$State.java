package androidx.lifecycle;
// SourceFile: Lifecycle.java from classes.dex
public final enum Lifecycle$State extends java.lang.Enum {
    private static final androidx.lifecycle.Lifecycle$State[] $VALUES;
    public static final enum androidx.lifecycle.Lifecycle$State CREATED;
    public static final enum androidx.lifecycle.Lifecycle$State DESTROYED;
    public static final enum androidx.lifecycle.Lifecycle$State INITIALIZED;
    public static final enum androidx.lifecycle.Lifecycle$State RESUMED;
    public static final enum androidx.lifecycle.Lifecycle$State STARTED;

    static <clinit>():void {
        // registers=11, insnsUnits=66, instructions=34, tries=0
        // const-string: "DESTROYED"
        // const-string: "INITIALIZED"
        // const-string: "CREATED"
        // const-string: "STARTED"
        // const-string: "RESUMED"
        // type-ref: androidx.lifecycle.Lifecycle$State
        // type-ref: androidx.lifecycle.Lifecycle$State
        // type-ref: androidx.lifecycle.Lifecycle$State
        // type-ref: androidx.lifecycle.Lifecycle$State
        // type-ref: androidx.lifecycle.Lifecycle$State
        // type-ref: androidx.lifecycle.Lifecycle$State[]
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->INITIALIZED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->CREATED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->$VALUES:androidx.lifecycle.Lifecycle$State[]
        // invoke: androidx.lifecycle.Lifecycle$State.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$State.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$State.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$State.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$State.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):androidx.lifecycle.Lifecycle$State {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.lifecycle.Lifecycle$State
        // type-ref: androidx.lifecycle.Lifecycle$State
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.lifecycle.Lifecycle$State[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.lifecycle.Lifecycle$State[]
        // field-ref: androidx.lifecycle.Lifecycle$State->$VALUES:androidx.lifecycle.Lifecycle$State[]
        // invoke: androidx.lifecycle.Lifecycle$State[].clone():java.lang.Object
    }
    public isAtLeast(androidx.lifecycle.Lifecycle$State):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.lifecycle.Lifecycle$State.compareTo(java.lang.Enum):int
    }
}
