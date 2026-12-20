package com.google.firebase.crashlytics.internal.log;
// SourceFile: QueueFile.java from classes2.dex
class QueueFile$Element {
    static final int HEADER_LENGTH;
    static final com.google.firebase.crashlytics.internal.log.QueueFile$Element NULL;
    final int length;
    final int position;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->NULL:com.google.firebase.crashlytics.internal.log.QueueFile$Element
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$Element.<init>(int, int):void
    }
    <init>(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // invoke: java.lang.Object.<init>():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=46, instructions=20, tries=0
        // const-string: "[position = "
        // const-string: ", length = "
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
