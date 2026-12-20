package androidx.lifecycle;
// SourceFile: Lifecycle.java from classes.dex
public final enum Lifecycle$Event extends java.lang.Enum {
    private static final androidx.lifecycle.Lifecycle$Event[] $VALUES;
    public static final enum androidx.lifecycle.Lifecycle$Event ON_ANY;
    public static final enum androidx.lifecycle.Lifecycle$Event ON_CREATE;
    public static final enum androidx.lifecycle.Lifecycle$Event ON_DESTROY;
    public static final enum androidx.lifecycle.Lifecycle$Event ON_PAUSE;
    public static final enum androidx.lifecycle.Lifecycle$Event ON_RESUME;
    public static final enum androidx.lifecycle.Lifecycle$Event ON_START;
    public static final enum androidx.lifecycle.Lifecycle$Event ON_STOP;

    static <clinit>():void {
        // registers=15, insnsUnits=90, instructions=46, tries=0
        // const-string: "ON_CREATE"
        // const-string: "ON_START"
        // const-string: "ON_RESUME"
        // const-string: "ON_PAUSE"
        // const-string: "ON_STOP"
        // const-string: "ON_DESTROY"
        // const-string: "ON_ANY"
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.Lifecycle$Event[]
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_RESUME:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_PAUSE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_ANY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->$VALUES:androidx.lifecycle.Lifecycle$Event[]
        // invoke: androidx.lifecycle.Lifecycle$Event.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$Event.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$Event.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$Event.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$Event.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$Event.<init>(java.lang.String, int):void
        // invoke: androidx.lifecycle.Lifecycle$Event.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static downFrom(androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$Event {
        // registers=2, insnsUnits=28, instructions=18, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$1->$SwitchMap$androidx$lifecycle$Lifecycle$State:int[]
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_PAUSE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
    }
    public static downTo(androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$Event {
        // registers=2, insnsUnits=28, instructions=18, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$1->$SwitchMap$androidx$lifecycle$Lifecycle$State:int[]
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_PAUSE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
    }
    public static upFrom(androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$Event {
        // registers=2, insnsUnits=28, instructions=18, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$1->$SwitchMap$androidx$lifecycle$Lifecycle$State:int[]
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_RESUME:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
    }
    public static upTo(androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$Event {
        // registers=2, insnsUnits=28, instructions=18, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$1->$SwitchMap$androidx$lifecycle$Lifecycle$State:int[]
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_RESUME:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.Lifecycle$State.ordinal():int
    }
    public static valueOf(java.lang.String):androidx.lifecycle.Lifecycle$Event {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // type-ref: androidx.lifecycle.Lifecycle$Event
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.lifecycle.Lifecycle$Event[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.lifecycle.Lifecycle$Event[]
        // field-ref: androidx.lifecycle.Lifecycle$Event->$VALUES:androidx.lifecycle.Lifecycle$Event[]
        // invoke: androidx.lifecycle.Lifecycle$Event[].clone():java.lang.Object
    }
    public getTargetState():androidx.lifecycle.Lifecycle$State {
        // registers=4, insnsUnits=62, instructions=23, tries=0
        // const-string: " has no target state"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.lifecycle.Lifecycle$1->$SwitchMap$androidx$lifecycle$Lifecycle$Event:int[]
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->CREATED:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$Event.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
