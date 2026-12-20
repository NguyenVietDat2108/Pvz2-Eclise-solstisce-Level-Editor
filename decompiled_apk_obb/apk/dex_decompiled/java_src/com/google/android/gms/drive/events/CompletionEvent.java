package com.google.android.gms.drive.events;
// from classes.dex
public final class CompletionEvent extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.drive.events.ResourceEvent {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int STATUS_CANCELED;
    public static final int STATUS_CONFLICT;
    public static final int STATUS_FAILURE;
    public static final int STATUS_SUCCESS;
    private static final com.google.android.gms.common.internal.GmsLogger zzbz;
    private final int status;
    private final java.lang.String zzca;
    private final android.os.ParcelFileDescriptor zzcb;
    private final android.os.ParcelFileDescriptor zzcc;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzcd;
    private final java.util.List zzce;
    private final android.os.IBinder zzcf;
    private boolean zzcg;
    private boolean zzch;
    private boolean zzci;
    private final com.google.android.gms.drive.DriveId zzk;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "CompletionEvent"
        // const-string: ""
        // type-ref: com.google.android.gms.common.internal.GmsLogger
        // type-ref: com.google.android.gms.drive.events.zzg
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.drive.events.zzg.<init>():void
    }
    <init>(com.google.android.gms.drive.DriveId, java.lang.String, android.os.ParcelFileDescriptor, android.os.ParcelFileDescriptor, com.google.android.gms.drive.metadata.internal.MetadataBundle, java.util.List, int, android.os.IBinder):void {
        // registers=10, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcg:boolean
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzch:boolean
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzci:boolean
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzca:java.lang.String
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcb:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcc:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcd:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzce:java.util.List
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->status:int
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcf:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private final zza(boolean):void {
        // registers=8, insnsUnits=97, instructions=50, tries=1
        // const-string: "CompletionEvent"
        // const-string: "snooze"
        // const-string: "dismiss"
        // const-string: "No callback on %s"
        // const-string: "RemoteException on %s"
        // type-ref: com.google.android.gms.common.data.BitmapTeleporter
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzci:boolean
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcb:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcc:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcd:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkq:com.google.android.gms.drive.metadata.MetadataField
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcd:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkq:com.google.android.gms.drive.metadata.MetadataField
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcf:android.os.IBinder
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzbz:com.google.android.gms.common.internal.GmsLogger
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zzv():void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(android.os.ParcelFileDescriptor):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(android.os.ParcelFileDescriptor):void
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzd(com.google.android.gms.drive.metadata.MetadataField):boolean
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.release():void
        // invoke: com.google.android.gms.common.internal.GmsLogger.efmt(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.internal.drive.zzev.zza(android.os.IBinder):com.google.android.gms.internal.drive.zzeu
        // invoke: com.google.android.gms.internal.drive.zzeu.zza(boolean):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsLogger.e(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private final zzv():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Event has already been dismissed or snoozed."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzci:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final dismiss():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zza(boolean):void
    }
    public final getAccountName():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzca:java.lang.String
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zzv():void
    }
    public final getBaseContentsInputStream():java.io.InputStream {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // const-string: "getBaseInputStream() can only be called once per CompletionEvent instance."
        // type-ref: java.io.FileInputStream
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcb:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcg:boolean
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcg:boolean
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcb:android.os.ParcelFileDescriptor
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zzv():void
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getDriveId():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzk:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zzv():void
    }
    public final getModifiedContentsInputStream():java.io.InputStream {
        // registers=3, insnsUnits=36, instructions=19, tries=0
        // const-string: "getModifiedInputStream() can only be called once per CompletionEvent instance."
        // type-ref: java.io.FileInputStream
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcc:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzch:boolean
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzch:boolean
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcc:android.os.ParcelFileDescriptor
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zzv():void
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final getModifiedMetadataChangeSet():com.google.android.gms.drive.MetadataChangeSet {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.drive.MetadataChangeSet
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcd:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcd:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zzv():void
        // invoke: com.google.android.gms.drive.MetadataChangeSet.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void
    }
    public final getStatus():int {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->status:int
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zzv():void
    }
    public final getTrackingTags():java.util.List {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzce:java.util.List
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zzv():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final getType():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final snooze():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.events.CompletionEvent.zza(boolean):void
    }
    public final toString():java.lang.String {
        // registers=7, insnsUnits=71, instructions=37, tries=0
        // const-string: "<null>"
        // const-string: "','"
        // const-string: "'"
        // const-string: "CompletionEvent [id=%s, status=%s, trackingTag=%s]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzce:java.util.List
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->status:int
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=61, instructions=30, tries=0
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzca:java.lang.String
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcb:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcc:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcd:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzce:java.util.List
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->status:int
        // field-ref: com.google.android.gms.drive.events.CompletionEvent->zzcf:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
