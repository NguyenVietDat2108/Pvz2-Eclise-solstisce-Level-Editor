package androidx.core.content.pm;
// SourceFile: PackageInfoCompat.java from classes.dex
public final class PackageInfoCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static byteArrayContains(byte[][], byte[]):boolean {
        // registers=6, insnsUnits=19, instructions=13, tries=0
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    private static computeSHA256Digest(byte[]):byte[] {
        // registers=3, insnsUnits=20, instructions=11, tries=1
        // const-string: "SHA256"
        // const-string: "Device doesn't support SHA256 cert checking"
        // type-ref: java.lang.RuntimeException
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static getLongVersionCode(android.content.pm.PackageInfo):long {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.content.pm.PackageInfo.getLongVersionCode():long
    }
    public static getSignatures(android.content.pm.PackageManager, java.lang.String):java.util.List {
        // registers=4, insnsUnits=50, instructions=27, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.PackageInfo->signingInfo:android.content.pm.SigningInfo
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: androidx.core.content.pm.PackageInfoCompat$Api28Impl.hasMultipleSigners(android.content.pm.SigningInfo):boolean
        // invoke: androidx.core.content.pm.PackageInfoCompat$Api28Impl.getApkContentsSigners(android.content.pm.SigningInfo):android.content.pm.Signature[]
        // invoke: androidx.core.content.pm.PackageInfoCompat$Api28Impl.getSigningCertificateHistory(android.content.pm.SigningInfo):android.content.pm.Signature[]
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public static hasSignatures(android.content.pm.PackageManager, java.lang.String, java.util.Map, boolean):boolean {
        // registers=11, insnsUnits=315, instructions=157, tries=0
        // const-string: "Unsupported certificate type "
        // const-string: " when verifying "
        // const-string: "Type must be specified for cert when verifying "
        // const-string: "Cert byte array cannot be null when verifying "
        // type-ref: byte[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // type-ref: java.lang.Integer
        // type-ref: byte[][]
        // type-ref: android.content.pm.Signature
        // type-ref: byte[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.pm.Signature
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.core.content.pm.PackageInfoCompat.getSignatures(android.content.pm.PackageManager, java.lang.String):java.util.List
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.core.content.pm.PackageInfoCompat$Api28Impl.hasSigningCertificate(android.content.pm.PackageManager, java.lang.String, byte[], int):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsValue(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: androidx.core.content.pm.PackageInfoCompat.computeSHA256Digest(byte[]):byte[]
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.core.content.pm.PackageInfoCompat.byteArrayContains(byte[][], byte[]):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.content.pm.Signature.<init>(byte[]):void
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
}
