package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
public final class MediaSessionCompat$Token implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private android.support.v4.media.session.IMediaSession mExtraBinder;
    private final java.lang.Object mInner;
    private android.os.Bundle mSessionToken2Bundle;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token$1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token$1.<init>():void
    }
    <init>(java.lang.Object):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.<init>(java.lang.Object, android.support.v4.media.session.IMediaSession, android.os.Bundle):void
    }
    <init>(java.lang.Object, android.support.v4.media.session.IMediaSession):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.<init>(java.lang.Object, android.support.v4.media.session.IMediaSession, android.os.Bundle):void
    }
    <init>(java.lang.Object, android.support.v4.media.session.IMediaSession, android.os.Bundle):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mExtraBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mSessionToken2Bundle:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public static fromBundle(android.os.Bundle):android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // const-string: "android.support.v4.media.session.EXTRA_BINDER"
        // const-string: "android.support.v4.media.session.SESSION_TOKEN2_BUNDLE"
        // const-string: "android.support.v4.media.session.TOKEN"
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: android.support.v4.media.session.IMediaSession$Stub.asInterface(android.os.IBinder):android.support.v4.media.session.IMediaSession
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.<init>(java.lang.Object, android.support.v4.media.session.IMediaSession, android.os.Bundle):void
    }
    public static fromToken(java.lang.Object):android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.fromToken(java.lang.Object, android.support.v4.media.session.IMediaSession):android.support.v4.media.session.MediaSessionCompat$Token
    }
    public static fromToken(java.lang.Object, android.support.v4.media.session.IMediaSession):android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.verifyToken(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.<init>(java.lang.Object, android.support.v4.media.session.IMediaSession):void
    }
    public describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=33, instructions=21, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getExtraBinder():android.support.v4.media.session.IMediaSession {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mExtraBinder:android.support.v4.media.session.IMediaSession
    }
    public getSessionToken2Bundle():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mSessionToken2Bundle:android.os.Bundle
    }
    public getToken():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public setExtraBinder(android.support.v4.media.session.IMediaSession):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mExtraBinder:android.support.v4.media.session.IMediaSession
    }
    public setSessionToken2Bundle(android.os.Bundle):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mSessionToken2Bundle:android.os.Bundle
    }
    public toBundle():android.os.Bundle {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "android.support.v4.media.session.TOKEN"
        // const-string: "android.support.v4.media.session.EXTRA_BINDER"
        // const-string: "android.support.v4.media.session.SESSION_TOKEN2_BUNDLE"
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mExtraBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mSessionToken2Bundle:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.v4.media.session.IMediaSession.asBinder():android.os.IBinder
        // invoke: androidx.core.app.BundleCompat.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.os.Parcelable
        // type-ref: android.os.IBinder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->mInner:java.lang.Object
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
    }
}
