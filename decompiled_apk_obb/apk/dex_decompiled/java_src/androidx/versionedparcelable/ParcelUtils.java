package androidx.versionedparcelable;
// SourceFile: ParcelUtils.java from classes.dex
public class ParcelUtils {
    private static final java.lang.String INNER_BUNDLE_KEY;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static fromInputStream(java.io.InputStream):androidx.versionedparcelable.VersionedParcelable {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: androidx.versionedparcelable.VersionedParcelStream
        // invoke: androidx.versionedparcelable.VersionedParcelStream.<init>(java.io.InputStream, java.io.OutputStream):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.readVersionedParcelable():androidx.versionedparcelable.VersionedParcelable
    }
    public static fromParcelable(android.os.Parcelable):androidx.versionedparcelable.VersionedParcelable {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "Invalid parcel"
        // type-ref: androidx.versionedparcelable.ParcelImpl
        // type-ref: androidx.versionedparcelable.ParcelImpl
        // type-ref: java.lang.IllegalArgumentException
        // invoke: androidx.versionedparcelable.ParcelImpl.getVersionedParcel():androidx.versionedparcelable.VersionedParcelable
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static getVersionedParcelable(android.os.Bundle, java.lang.String):androidx.versionedparcelable.VersionedParcelable {
        // registers=3, insnsUnits=31, instructions=17, tries=1
        // const-string: "a"
        // type-ref: android.os.Bundle
        // type-ref: androidx.versionedparcelable.ParcelUtils
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.versionedparcelable.ParcelUtils.fromParcelable(android.os.Parcelable):androidx.versionedparcelable.VersionedParcelable
    }
    public static getVersionedParcelableList(android.os.Bundle, java.lang.String):java.util.List {
        // registers=3, insnsUnits=53, instructions=27, tries=1
        // const-string: "a"
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // type-ref: androidx.versionedparcelable.ParcelUtils
        // type-ref: android.os.Parcelable
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.ParcelUtils.fromParcelable(android.os.Parcelable):androidx.versionedparcelable.VersionedParcelable
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static putVersionedParcelable(android.os.Bundle, java.lang.String, androidx.versionedparcelable.VersionedParcelable):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "a"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.versionedparcelable.ParcelUtils.toParcelable(androidx.versionedparcelable.VersionedParcelable):android.os.Parcelable
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    public static putVersionedParcelableList(android.os.Bundle, java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=43, instructions=20, tries=0
        // const-string: "a"
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // type-ref: androidx.versionedparcelable.VersionedParcelable
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.versionedparcelable.ParcelUtils.toParcelable(androidx.versionedparcelable.VersionedParcelable):android.os.Parcelable
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    public static toOutputStream(androidx.versionedparcelable.VersionedParcelable, java.io.OutputStream):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.versionedparcelable.VersionedParcelStream
        // invoke: androidx.versionedparcelable.VersionedParcelStream.<init>(java.io.InputStream, java.io.OutputStream):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.writeVersionedParcelable(androidx.versionedparcelable.VersionedParcelable):void
        // invoke: androidx.versionedparcelable.VersionedParcelStream.closeField():void
    }
    public static toParcelable(androidx.versionedparcelable.VersionedParcelable):android.os.Parcelable {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.versionedparcelable.ParcelImpl
        // invoke: androidx.versionedparcelable.ParcelImpl.<init>(androidx.versionedparcelable.VersionedParcelable):void
    }
}
