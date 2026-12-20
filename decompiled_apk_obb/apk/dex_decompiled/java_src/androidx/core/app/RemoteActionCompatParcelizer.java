package androidx.core.app;
// SourceFile: RemoteActionCompatParcelizer.java from classes.dex
public class RemoteActionCompatParcelizer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static read(androidx.versionedparcelable.VersionedParcel):androidx.core.app.RemoteActionCompat {
        // registers=4, insnsUnits=64, instructions=35, tries=0
        // type-ref: androidx.core.app.RemoteActionCompat
        // type-ref: androidx.core.graphics.drawable.IconCompat
        // type-ref: android.app.PendingIntent
        // field-ref: androidx.core.app.RemoteActionCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.RemoteActionCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.RemoteActionCompat->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mContentDescription:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mContentDescription:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mActionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.RemoteActionCompat->mActionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.RemoteActionCompat->mEnabled:boolean
        // field-ref: androidx.core.app.RemoteActionCompat->mEnabled:boolean
        // field-ref: androidx.core.app.RemoteActionCompat->mShouldShowIcon:boolean
        // field-ref: androidx.core.app.RemoteActionCompat->mShouldShowIcon:boolean
        // invoke: androidx.core.app.RemoteActionCompat.<init>():void
        // invoke: androidx.versionedparcelable.VersionedParcel.readVersionedParcelable(androidx.versionedparcelable.VersionedParcelable, int):androidx.versionedparcelable.VersionedParcelable
        // invoke: androidx.versionedparcelable.VersionedParcel.readCharSequence(java.lang.CharSequence, int):java.lang.CharSequence
        // invoke: androidx.versionedparcelable.VersionedParcel.readCharSequence(java.lang.CharSequence, int):java.lang.CharSequence
        // invoke: androidx.versionedparcelable.VersionedParcel.readParcelable(android.os.Parcelable, int):android.os.Parcelable
        // invoke: androidx.versionedparcelable.VersionedParcel.readBoolean(boolean, int):boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.readBoolean(boolean, int):boolean
    }
    public static write(androidx.core.app.RemoteActionCompat, androidx.versionedparcelable.VersionedParcel):void {
        // registers=4, insnsUnits=41, instructions=21, tries=0
        // field-ref: androidx.core.app.RemoteActionCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.RemoteActionCompat->mTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mContentDescription:java.lang.CharSequence
        // field-ref: androidx.core.app.RemoteActionCompat->mActionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.RemoteActionCompat->mEnabled:boolean
        // field-ref: androidx.core.app.RemoteActionCompat->mShouldShowIcon:boolean
        // invoke: androidx.versionedparcelable.VersionedParcel.setSerializationFlags(boolean, boolean):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeCharSequence(java.lang.CharSequence, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeCharSequence(java.lang.CharSequence, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeBoolean(boolean, int):void
        // invoke: androidx.versionedparcelable.VersionedParcel.writeBoolean(boolean, int):void
    }
}
