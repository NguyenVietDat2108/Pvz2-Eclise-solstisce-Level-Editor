package com.vungle.warren.ui.state;
// SourceFile: BundleOptionsState.java from classes2.dex
public class BundleOptionsState implements com.vungle.warren.ui.state.OptionsState, android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private java.util.Map bools;
    private java.util.Map ints;
    private java.util.Map strings;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.vungle.warren.ui.state.BundleOptionsState$1
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->CREATOR:android.os.Parcelable$Creator
        // invoke: com.vungle.warren.ui.state.BundleOptionsState$1.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=25, instructions=11, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->strings:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->bools:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->ints:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    protected <init>(android.os.Parcel):void {
        // registers=8, insnsUnits=118, instructions=59, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->strings:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->bools:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->ints:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->ints:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->strings:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->bools:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readValue(java.lang.ClassLoader):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readValue(java.lang.ClassLoader):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readValue(java.lang.ClassLoader):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getBoolean(java.lang.String, boolean):boolean {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->bools:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public getInt(java.lang.String, int):java.lang.Integer {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->ints:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public getString(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->strings:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public put(java.lang.String, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->ints:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public put(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->strings:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public put(java.lang.String, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->bools:java.util.Map
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=145, instructions=70, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->ints:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->ints:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->strings:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->strings:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->bools:java.util.Map
        // field-ref: com.vungle.warren.ui.state.BundleOptionsState->bools:java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.os.Parcel.writeValue(java.lang.Object):void
        // invoke: java.util.Map.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.os.Parcel.writeValue(java.lang.Object):void
        // invoke: java.util.Map.size():int
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.os.Parcel.writeValue(java.lang.Object):void
    }
}
