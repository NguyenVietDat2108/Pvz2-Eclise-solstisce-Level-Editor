package android.support.v4.media.session;
// SourceFile: PlaybackStateCompat.java from classes.dex
public final class PlaybackStateCompat$CustomAction implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String mAction;
    private java.lang.Object mCustomActionObj;
    private final android.os.Bundle mExtras;
    private final int mIcon;
    private final java.lang.CharSequence mName;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction$1
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.session.PlaybackStateCompat$CustomAction$1.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: android.support.v4.media.session.MediaSessionCompat
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mAction:java.lang.String
        // field-ref: android.text.TextUtils->CHAR_SEQUENCE_CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mName:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mIcon:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mExtras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readBundle(java.lang.ClassLoader):android.os.Bundle
    }
    <init>(java.lang.String, java.lang.CharSequence, int, android.os.Bundle):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mAction:java.lang.String
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mName:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mIcon:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mExtras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public static fromCustomAction(java.lang.Object):android.support.v4.media.session.PlaybackStateCompat$CustomAction {
        // registers=6, insnsUnits=35, instructions=19, tries=0
        // type-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mCustomActionObj:java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21$CustomAction.getAction(java.lang.Object):java.lang.String
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21$CustomAction.getName(java.lang.Object):java.lang.CharSequence
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21$CustomAction.getIcon(java.lang.Object):int
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21$CustomAction.getExtras(java.lang.Object):android.os.Bundle
        // invoke: android.support.v4.media.session.PlaybackStateCompat$CustomAction.<init>(java.lang.String, java.lang.CharSequence, int, android.os.Bundle):void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mAction:java.lang.String
    }
    public getCustomAction():java.lang.Object {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mCustomActionObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mAction:java.lang.String
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mName:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mIcon:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mCustomActionObj:java.lang.Object
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mCustomActionObj:java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompatApi21$CustomAction.newInstance(java.lang.String, java.lang.CharSequence, int, android.os.Bundle):java.lang.Object
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mExtras:android.os.Bundle
    }
    public getIcon():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mIcon:int
    }
    public getName():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mName:java.lang.CharSequence
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=40, instructions=17, tries=0
        // const-string: "Action:mName='"
        // const-string: ", mIcon="
        // const-string: ", mExtras="
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mName:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mIcon:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mExtras:android.os.Bundle
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mAction:java.lang.String
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mName:java.lang.CharSequence
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mIcon:int
        // field-ref: android.support.v4.media.session.PlaybackStateCompat$CustomAction->mExtras:android.os.Bundle
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.text.TextUtils.writeToParcel(java.lang.CharSequence, android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeBundle(android.os.Bundle):void
    }
}
