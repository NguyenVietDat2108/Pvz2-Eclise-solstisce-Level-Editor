package com.ea.nimble.tracking;
// SourceFile: TrackingBaseSessionObject.java from classes.dex
public class TrackingBaseSessionObject implements java.io.Externalizable {
    private static final long serialVersionUID;
    public java.util.List events;
    public int repostCount;
    public java.util.Map sessionData;

    public <init>():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(java.util.Map):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public countOfEvents():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // invoke: java.util.List.size():int
    }
    public readExternal(java.io.ObjectInput):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.List
        // type-ref: java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readInt():int
    }
    public writeExternal(java.io.ObjectOutput):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->events:java.util.List
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->sessionData:java.util.Map
        // field-ref: com.ea.nimble.tracking.TrackingBaseSessionObject->repostCount:int
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeInt(int):void
    }
}
