package androidx.core.app;
// SourceFile: NotificationChannelGroupCompat.java from classes.dex
public class NotificationChannelGroupCompat {
    private boolean mBlocked;
    private java.util.List mChannels;
    java.lang.String mDescription;
    final java.lang.String mId;
    java.lang.CharSequence mName;

    <init>(android.app.NotificationChannelGroup):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: androidx.core.app.NotificationChannelGroupCompat.<init>(android.app.NotificationChannelGroup, java.util.List):void
    }
    <init>(android.app.NotificationChannelGroup, java.util.List):void {
        // registers=5, insnsUnits=53, instructions=27, tries=0
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mName:java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mDescription:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mBlocked:boolean
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mChannels:java.util.List
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mChannels:java.util.List
        // invoke: android.app.NotificationChannelGroup.getId():java.lang.String
        // invoke: androidx.core.app.NotificationChannelGroupCompat.<init>(java.lang.String):void
        // invoke: android.app.NotificationChannelGroup.getName():java.lang.CharSequence
        // invoke: android.app.NotificationChannelGroup.getDescription():java.lang.String
        // invoke: android.app.NotificationChannelGroup.isBlocked():boolean
        // invoke: android.app.NotificationChannelGroup.getChannels():java.util.List
        // invoke: androidx.core.app.NotificationChannelGroupCompat.getChannelsCompat(java.util.List):java.util.List
        // invoke: androidx.core.app.NotificationChannelGroupCompat.getChannelsCompat(java.util.List):java.util.List
    }
    <init>(java.lang.String):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.String
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mChannels:java.util.List
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private getChannelsCompat(java.util.List):java.util.List {
        // registers=6, insnsUnits=43, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.app.NotificationChannel
        // type-ref: androidx.core.app.NotificationChannelCompat
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mId:java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.NotificationChannel.getGroup():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationChannelCompat.<init>(android.app.NotificationChannel):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public getChannels():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mChannels:java.util.List
    }
    public getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mDescription:java.lang.String
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mId:java.lang.String
    }
    public getName():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mName:java.lang.CharSequence
    }
    getNotificationChannelGroup():android.app.NotificationChannelGroup {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: android.app.NotificationChannelGroup
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mName:java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mDescription:java.lang.String
        // invoke: android.app.NotificationChannelGroup.<init>(java.lang.String, java.lang.CharSequence):void
        // invoke: android.app.NotificationChannelGroup.setDescription(java.lang.String):void
    }
    public isBlocked():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mBlocked:boolean
    }
    public toBuilder():androidx.core.app.NotificationChannelGroupCompat$Builder {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.app.NotificationChannelGroupCompat$Builder
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationChannelGroupCompat->mDescription:java.lang.String
        // invoke: androidx.core.app.NotificationChannelGroupCompat$Builder.<init>(java.lang.String):void
        // invoke: androidx.core.app.NotificationChannelGroupCompat$Builder.setName(java.lang.CharSequence):androidx.core.app.NotificationChannelGroupCompat$Builder
        // invoke: androidx.core.app.NotificationChannelGroupCompat$Builder.setDescription(java.lang.String):androidx.core.app.NotificationChannelGroupCompat$Builder
    }
}
