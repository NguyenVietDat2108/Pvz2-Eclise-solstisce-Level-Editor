package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzch extends com.google.android.gms.drive.DriveResourceClient {
    private static final java.util.concurrent.atomic.AtomicInteger zzfn;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.drive.zzch->zzfn:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
    }
    public <init>(android.app.Activity, com.google.android.gms.drive.Drive$zza):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.DriveResourceClient.<init>(android.app.Activity, com.google.android.gms.drive.Drive$zza):void
    }
    public <init>(android.content.Context, com.google.android.gms.drive.Drive$zza):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.DriveResourceClient.<init>(android.content.Context, com.google.android.gms.drive.Drive$zza):void
    }
    static final zza(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.tasks.Task):com.google.android.gms.drive.events.ListenerToken {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzg
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.internal.drive.zzg.<init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
    }
    static final zza(com.google.android.gms.internal.drive.zzg, com.google.android.gms.tasks.Task):com.google.android.gms.drive.events.ListenerToken {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
    }
    private static zze(int):void {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "Invalid openMode provided"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final addChangeListener(com.google.android.gms.drive.DriveResource, com.google.android.gms.drive.events.OnChangeListener):com.google.android.gms.tasks.Task {
        // registers=7, insnsUnits=78, instructions=35, tries=0
        // const-string: "listener"
        // const-string: "OnChangeListener"
        // type-ref: com.google.android.gms.internal.drive.zzdi
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.drive.zzcp
        // type-ref: com.google.android.gms.internal.drive.zzcq
        // type-ref: com.google.android.gms.internal.drive.zzci
        // field-ref: com.google.android.gms.internal.drive.zzch->zzfn:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzdi.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.events.OnChangeListener, com.google.android.gms.drive.DriveId):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzch.registerListener(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.drive.zzcp.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.drive.DriveResource, com.google.android.gms.internal.drive.zzdi):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.internal.drive.zzcq.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, com.google.android.gms.drive.DriveResource, com.google.android.gms.internal.drive.zzdi):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRegisterEventListener(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.drive.zzci.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public final addChangeSubscription(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzcr
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.events.zzj.zza(int, com.google.android.gms.drive.DriveId):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.internal.drive.zzcr.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final cancelOpenFileCallback(com.google.android.gms.drive.events.ListenerToken):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "Unrecognized ListenerToken"
        // type-ref: com.google.android.gms.internal.drive.zzg
        // type-ref: com.google.android.gms.internal.drive.zzg
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.internal.drive.zzg.zzad():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.internal.drive.zzch.doUnregisterEventListener(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):com.google.android.gms.tasks.Task
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final commitContents(com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.drive.zzp
        // type-ref: com.google.android.gms.drive.zzn
        // invoke: com.google.android.gms.drive.zzp.<init>():void
        // invoke: com.google.android.gms.drive.ExecutionOptions$Builder.build():com.google.android.gms.drive.ExecutionOptions
        // invoke: com.google.android.gms.drive.DriveResourceClient.commitContents(com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.tasks.Task
    }
    public final commitContents(com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.tasks.Task {
        // registers=7, insnsUnits=87, instructions=44, tries=0
        // const-string: "Execution options cannot be null."
        // const-string: "DriveContents is already closed"
        // const-string: "Cannot commit contents opened in MODE_READ_ONLY."
        // const-string: "Only DriveContents obtained through DriveFile.open can be committed."
        // const-string: "DriveContents must be valid for conflict detection."
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.internal.drive.zzcy
        // field-ref: com.google.android.gms.drive.MetadataChangeSet->zzax:com.google.android.gms.drive.MetadataChangeSet
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveContents.zzk():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.DriveContents.getMode():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.DriveContents.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.zzn.zza(com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.drive.zzn
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzn():int
        // invoke: com.google.android.gms.drive.ExecutionOptions.zza(int):boolean
        // invoke: com.google.android.gms.drive.DriveContents.zzi():com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.drive.Contents.zzb():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.drive.zzcy.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.zzn, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.MetadataChangeSet):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final createContents():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Contents can only be created in MODE_WRITE_ONLY or MODE_READ_WRITE."
        // type-ref: com.google.android.gms.internal.drive.zzcw
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.internal.drive.zzcw.<init>(com.google.android.gms.internal.drive.zzch, int):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final createFile(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.drive.ExecutionOptions$Builder
        // invoke: com.google.android.gms.drive.ExecutionOptions$Builder.<init>():void
        // invoke: com.google.android.gms.drive.ExecutionOptions$Builder.build():com.google.android.gms.drive.ExecutionOptions
        // invoke: com.google.android.gms.drive.DriveResourceClient.createFile(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.tasks.Task
    }
    public final createFile(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.ExecutionOptions):com.google.android.gms.tasks.Task {
        // registers=12, insnsUnits=19, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdh
        // invoke: com.google.android.gms.internal.drive.zzbs.zzb(com.google.android.gms.drive.MetadataChangeSet):void
        // invoke: com.google.android.gms.internal.drive.zzdh.<init>(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveContents, com.google.android.gms.drive.ExecutionOptions, java.lang.String):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final createFolder(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // const-string: "MetadataChangeSet must be provided."
        // const-string: "application/vnd.google-apps.folder"
        // const-string: "The mimetype must be of type application/vnd.google-apps.folder"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.gms.internal.drive.zzdb
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: com.google.android.gms.drive.MetadataChangeSet.getMimeType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.drive.zzdb.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveFolder):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final delete(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzcl
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzcl.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final discardContents(com.google.android.gms.drive.DriveContents):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "DriveContents is already closed"
        // type-ref: com.google.android.gms.internal.drive.zzda
        // invoke: com.google.android.gms.drive.DriveContents.zzk():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.DriveContents.zzj():void
        // invoke: com.google.android.gms.internal.drive.zzda.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveContents):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final getAppFolder():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzco
        // invoke: com.google.android.gms.internal.drive.zzco.<init>(com.google.android.gms.internal.drive.zzch):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final getMetadata(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "DriveResource must not be null"
        // const-string: "Resource's DriveId must not be null"
        // type-ref: com.google.android.gms.internal.drive.zzdc
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzdc.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource, boolean):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final getRootFolder():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzck
        // invoke: com.google.android.gms.internal.drive.zzck.<init>(com.google.android.gms.internal.drive.zzch):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final listChildren(com.google.android.gms.drive.DriveFolder):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "folder cannot be null."
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveFolder.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzbs.zza(com.google.android.gms.drive.query.Query, com.google.android.gms.drive.DriveId):com.google.android.gms.drive.query.Query
        // invoke: com.google.android.gms.drive.DriveResourceClient.query(com.google.android.gms.drive.query.Query):com.google.android.gms.tasks.Task
    }
    public final listParents(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzde
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzde.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final openFile(com.google.android.gms.drive.DriveFile, int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzct
        // invoke: com.google.android.gms.internal.drive.zzch.zze(int):void
        // invoke: com.google.android.gms.internal.drive.zzct.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveFile, int):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final openFile(com.google.android.gms.drive.DriveFile, int, com.google.android.gms.drive.events.OpenFileCallback):com.google.android.gms.tasks.Task {
        // registers=13, insnsUnits=71, instructions=35, tries=0
        // const-string: "OpenFileCallback"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.drive.zzg
        // type-ref: com.google.android.gms.internal.drive.zzcu
        // type-ref: com.google.android.gms.internal.drive.zzcv
        // type-ref: com.google.android.gms.internal.drive.zzcj
        // field-ref: com.google.android.gms.internal.drive.zzch->zzfn:java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.android.gms.internal.drive.zzch.zze(int):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzch.registerListener(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.internal.drive.zzg.<init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
        // invoke: com.google.android.gms.internal.drive.zzcu.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.drive.DriveFile, int, com.google.android.gms.internal.drive.zzg, com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.internal.drive.zzcv.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, com.google.android.gms.internal.drive.zzg):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRegisterEventListener(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.drive.zzcj.<init>(com.google.android.gms.internal.drive.zzg):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public final query(com.google.android.gms.drive.query.Query):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "query cannot be null."
        // type-ref: com.google.android.gms.internal.drive.zzcz
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzcz.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.query.Query):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final queryChildren(com.google.android.gms.drive.DriveFolder, com.google.android.gms.drive.query.Query):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "folder cannot be null."
        // const-string: "query cannot be null."
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveFolder.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzbs.zza(com.google.android.gms.drive.query.Query, com.google.android.gms.drive.DriveId):com.google.android.gms.drive.query.Query
        // invoke: com.google.android.gms.drive.DriveResourceClient.query(com.google.android.gms.drive.query.Query):com.google.android.gms.tasks.Task
    }
    public final removeChangeListener(com.google.android.gms.drive.events.ListenerToken):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "Token is required to unregister listener."
        // const-string: "Could not recover key from ListenerToken"
        // type-ref: com.google.android.gms.internal.drive.zzg
        // type-ref: com.google.android.gms.internal.drive.zzg
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzg.zzad():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.internal.drive.zzch.doUnregisterEventListener(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):com.google.android.gms.tasks.Task
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final removeChangeSubscription(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzcs
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.drive.events.zzj.zza(int, com.google.android.gms.drive.DriveId):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.internal.drive.zzcs.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final reopenContentsForWrite(com.google.android.gms.drive.DriveContents):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=39, instructions=20, tries=0
        // const-string: "DriveContents is already closed"
        // const-string: "This method can only be called on contents that are currently opened in MODE_READ_ONLY."
        // type-ref: com.google.android.gms.internal.drive.zzcx
        // invoke: com.google.android.gms.drive.DriveContents.zzk():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.DriveContents.getMode():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.DriveContents.zzj():void
        // invoke: com.google.android.gms.internal.drive.zzcx.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveContents):void
        // invoke: com.google.android.gms.internal.drive.zzch.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final setParents(com.google.android.gms.drive.DriveResource, java.util.Set):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.drive.zzdf
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.internal.drive.zzdf.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource, java.util.List):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final trash(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzcm
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzcm.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final untrash(com.google.android.gms.drive.DriveResource):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzcn
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzcn.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public final updateMetadata(com.google.android.gms.drive.DriveResource, com.google.android.gms.drive.MetadataChangeSet):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdd
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzdd.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.MetadataChangeSet, com.google.android.gms.drive.DriveResource):void
        // invoke: com.google.android.gms.internal.drive.zzch.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
}
