package com.google.firebase.crashlytics.internal.log;
// SourceFile: QueueFile.java from classes2.dex
final class QueueFile$ElementInputStream extends java.io.InputStream {
    private int position;
    private int remaining;
    final com.google.firebase.crashlytics.internal.log.QueueFile this$0;

    private <init>(com.google.firebase.crashlytics.internal.log.QueueFile, com.google.firebase.crashlytics.internal.log.QueueFile$Element):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->this$0:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$Element->length:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->remaining:int
        // invoke: java.io.InputStream.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.access$100(com.google.firebase.crashlytics.internal.log.QueueFile, int):int
    }
    <init>(com.google.firebase.crashlytics.internal.log.QueueFile, com.google.firebase.crashlytics.internal.log.QueueFile$Element, com.google.firebase.crashlytics.internal.log.QueueFile$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream.<init>(com.google.firebase.crashlytics.internal.log.QueueFile, com.google.firebase.crashlytics.internal.log.QueueFile$Element):void
    }
    public read():int {
        // registers=4, insnsUnits=47, instructions=25, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->remaining:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->this$0:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->this$0:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->this$0:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->remaining:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->remaining:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.access$400(com.google.firebase.crashlytics.internal.log.QueueFile):java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.access$400(com.google.firebase.crashlytics.internal.log.QueueFile):java.io.RandomAccessFile
        // invoke: java.io.RandomAccessFile.read():int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.access$100(com.google.firebase.crashlytics.internal.log.QueueFile, int):int
    }
    public read(byte[], int, int):int {
        // registers=6, insnsUnits=52, instructions=29, tries=0
        // const-string: "buffer"
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->remaining:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->this$0:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->this$0:com.google.firebase.crashlytics.internal.log.QueueFile
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->position:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->remaining:int
        // field-ref: com.google.firebase.crashlytics.internal.log.QueueFile$ElementInputStream->remaining:int
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.access$200(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.access$300(com.google.firebase.crashlytics.internal.log.QueueFile, int, byte[], int, int):void
        // invoke: com.google.firebase.crashlytics.internal.log.QueueFile.access$100(com.google.firebase.crashlytics.internal.log.QueueFile, int):int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
}
