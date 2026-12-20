package androidx.versionedparcelable;
// SourceFile: VersionedParcelStream.java from classes.dex
class VersionedParcelStream$FieldBuffer {
    final java.io.DataOutputStream mDataStream;
    private final int mFieldId;
    final java.io.ByteArrayOutputStream mOutput;
    private final java.io.DataOutputStream mTarget;

    <init>(int, java.io.DataOutputStream):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mOutput:java.io.ByteArrayOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mDataStream:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mFieldId:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mTarget:java.io.DataOutputStream
        // invoke: java.lang.Object.<init>():void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
    }
    flushField():void {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mDataStream:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mOutput:java.io.ByteArrayOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mFieldId:int
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mTarget:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mTarget:java.io.DataOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mOutput:java.io.ByteArrayOutputStream
        // field-ref: androidx.versionedparcelable.VersionedParcelStream$FieldBuffer->mTarget:java.io.DataOutputStream
        // invoke: java.io.DataOutputStream.flush():void
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.ByteArrayOutputStream.writeTo(java.io.OutputStream):void
    }
}
