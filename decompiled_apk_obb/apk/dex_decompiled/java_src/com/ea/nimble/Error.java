package com.ea.nimble;
// SourceFile: Error.java from classes.dex
public class Error extends java.lang.Exception implements android.os.Parcelable, java.io.Externalizable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final java.lang.String ERROR_DOMAIN;
    private static final long serialVersionUID;
    private int m_code;
    private java.lang.String m_domain;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ea.nimble.Error$1
        // field-ref: com.ea.nimble.Error->CREATOR:android.os.Parcelable$Creator
        // invoke: com.ea.nimble.Error$1.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Exception.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: java.lang.Exception.<init>():void
        // invoke: com.ea.nimble.Error.readFromParcel(android.os.Parcel):void
    }
    public <init>(com.ea.nimble.Error$Code, java.lang.String):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
    }
    public <init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // const-string: "NimbleError"
        // invoke: com.ea.nimble.Error$Code.intValue():int
        // invoke: com.ea.nimble.Error.<init>(java.lang.String, int, java.lang.String, java.lang.Throwable):void
    }
    public <init>(java.lang.String, int, java.lang.String):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Error.<init>(java.lang.String, int, java.lang.String, java.lang.Throwable):void
    }
    public <init>(java.lang.String, int, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_code:int
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Error->m_code:int
    }
    public getDomain():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
    }
    public isError(com.ea.nimble.Error$Code):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.ea.nimble.Error->m_code:int
        // invoke: com.ea.nimble.Error$Code.intValue():int
    }
    public readExternal(java.io.ObjectInput):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.Throwable
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_code:int
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readInt():int
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: com.ea.nimble.Error.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public readFromParcel(android.os.Parcel):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.Throwable
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_code:int
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readSerializable():java.io.Serializable
        // invoke: com.ea.nimble.Error.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=106, instructions=47, tries=0
        // const-string: "("
        // const-string: "Error"
        // const-string: ")"
        // const-string: ": "
        // const-string: "\nCaused by: "
        // const-string: "\nCaused by: null"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.StringWriter
        // type-ref: java.io.PrintWriter
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_code:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.Error.getLocalizedMessage():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.Error.getCause():java.lang.Throwable
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.StringWriter.<init>():void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: java.lang.Throwable.printStackTrace(java.io.PrintWriter):void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeExternal(java.io.ObjectOutput):void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // const-string: ""
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_code:int
        // invoke: java.lang.String.length():int
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeInt(int):void
        // invoke: com.ea.nimble.Error.getCause():java.lang.Throwable
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: ""
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_domain:java.lang.String
        // field-ref: com.ea.nimble.Error->m_code:int
        // invoke: java.lang.String.length():int
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.ea.nimble.Error.getCause():java.lang.Throwable
        // invoke: android.os.Parcel.writeSerializable(java.io.Serializable):void
        // invoke: android.os.Parcel.writeSerializable(java.io.Serializable):void
    }
}
