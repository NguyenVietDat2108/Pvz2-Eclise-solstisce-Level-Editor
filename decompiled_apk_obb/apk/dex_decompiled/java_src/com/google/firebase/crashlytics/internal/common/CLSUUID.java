package com.google.firebase.crashlytics.internal.common;
// SourceFile: CLSUUID.java from classes2.dex
class CLSUUID {
    private static java.lang.String _clsId;
    private static final java.util.concurrent.atomic.AtomicLong _sequenceNumber;

    static <clinit>():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // field-ref: com.google.firebase.crashlytics.internal.common.CLSUUID->_sequenceNumber:java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
    }
    <init>(com.google.firebase.crashlytics.internal.common.IdManager):void {
        // registers=10, insnsUnits=82, instructions=42, tries=0
        // const-string: "%s%s%s%s"
        // type-ref: byte[]
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.firebase.crashlytics.internal.common.CLSUUID->_clsId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.populateTime(byte[]):void
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.populateSequenceNumber(byte[]):void
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.populatePID(byte[]):void
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getCrashlyticsInstallId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.sha1(java.lang.String):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.hexify(byte[]):java.lang.String
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
    }
    private static convertLongToFourByteBuffer(long):byte[] {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: java.nio.ByteOrder->BIG_ENDIAN:java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.array():byte[]
    }
    private static convertLongToTwoByteBuffer(long):byte[] {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: java.nio.ByteOrder->BIG_ENDIAN:java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putShort(short):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.array():byte[]
    }
    private populatePID(byte[]):void {
        // registers=5, insnsUnits=32, instructions=18, tries=0
        // invoke: android.os.Process.myPid():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.shortValue():short
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.convertLongToTwoByteBuffer(long):byte[]
    }
    private populateSequenceNumber(byte[]):void {
        // registers=5, insnsUnits=23, instructions=14, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CLSUUID->_sequenceNumber:java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.atomic.AtomicLong.incrementAndGet():long
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.convertLongToTwoByteBuffer(long):byte[]
    }
    private populateTime(byte[]):void {
        // registers=9, insnsUnits=53, instructions=30, tries=0
        // type-ref: java.util.Date
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.convertLongToFourByteBuffer(long):byte[]
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.convertLongToTwoByteBuffer(long):byte[]
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CLSUUID->_clsId:java.lang.String
    }
}
