package androidx.core.provider;
// SourceFile: FontProvider.java from classes.dex
class FontProvider {
    private static final java.util.Comparator sByteArrayComparator;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.core.provider.FontProvider$1
        // field-ref: androidx.core.provider.FontProvider->sByteArrayComparator:java.util.Comparator
        // invoke: androidx.core.provider.FontProvider$1.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static convertToByteArrayList(android.content.pm.Signature[]):java.util.List {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static equalsByteArrayList(java.util.List, java.util.List):boolean {
        // registers=6, insnsUnits=43, instructions=25, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    private static getCertificates(androidx.core.provider.FontRequest, android.content.res.Resources):java.util.List {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // invoke: androidx.core.provider.FontRequest.getCertificates():java.util.List
        // invoke: androidx.core.provider.FontRequest.getCertificates():java.util.List
        // invoke: androidx.core.provider.FontRequest.getCertificatesArrayResId():int
        // invoke: androidx.core.content.res.FontResourcesParserCompat.readCerts(android.content.res.Resources, int):java.util.List
    }
    static getFontFamilyResult(android.content.Context, androidx.core.provider.FontRequest, android.os.CancellationSignal):androidx.core.provider.FontsContractCompat$FontFamilyResult {
        // registers=5, insnsUnits=33, instructions=19, tries=0
        // field-ref: android.content.pm.ProviderInfo->authority:java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.core.provider.FontProvider.getProvider(android.content.pm.PackageManager, androidx.core.provider.FontRequest, android.content.res.Resources):android.content.pm.ProviderInfo
        // invoke: androidx.core.provider.FontsContractCompat$FontFamilyResult.create(int, androidx.core.provider.FontsContractCompat$FontInfo[]):androidx.core.provider.FontsContractCompat$FontFamilyResult
        // invoke: androidx.core.provider.FontProvider.query(android.content.Context, androidx.core.provider.FontRequest, java.lang.String, android.os.CancellationSignal):androidx.core.provider.FontsContractCompat$FontInfo[]
        // invoke: androidx.core.provider.FontsContractCompat$FontFamilyResult.create(int, androidx.core.provider.FontsContractCompat$FontInfo[]):androidx.core.provider.FontsContractCompat$FontFamilyResult
    }
    static getProvider(android.content.pm.PackageManager, androidx.core.provider.FontRequest, android.content.res.Resources):android.content.pm.ProviderInfo {
        // registers=8, insnsUnits=140, instructions=68, tries=0
        // const-string: "Found content provider "
        // const-string: ", but package was not "
        // const-string: "No package found for authority: "
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: android.content.pm.PackageManager$NameNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.pm.PackageManager$NameNotFoundException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.ProviderInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ProviderInfo->packageName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: androidx.core.provider.FontProvider->sByteArrayComparator:java.util.Comparator
        // field-ref: androidx.core.provider.FontProvider->sByteArrayComparator:java.util.Comparator
        // invoke: androidx.core.provider.FontRequest.getProviderAuthority():java.lang.String
        // invoke: android.content.pm.PackageManager.resolveContentProvider(java.lang.String, int):android.content.pm.ProviderInfo
        // invoke: androidx.core.provider.FontRequest.getProviderPackage():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: androidx.core.provider.FontProvider.convertToByteArrayList(android.content.pm.Signature[]):java.util.List
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: androidx.core.provider.FontProvider.getCertificates(androidx.core.provider.FontRequest, android.content.res.Resources):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: androidx.core.provider.FontProvider.equalsByteArrayList(java.util.List, java.util.List):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.core.provider.FontRequest.getProviderPackage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.pm.PackageManager$NameNotFoundException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.pm.PackageManager$NameNotFoundException.<init>(java.lang.String):void
    }
    static query(android.content.Context, androidx.core.provider.FontRequest, java.lang.String, android.os.CancellationSignal):androidx.core.provider.FontsContractCompat$FontInfo[] {
        // registers=20, insnsUnits=270, instructions=145, tries=1
        // const-string: "content"
        // const-string: "file"
        // const-string: "_id"
        // const-string: "file_id"
        // const-string: "font_ttc_index"
        // const-string: "font_variation_settings"
        // const-string: "font_weight"
        // const-string: "font_italic"
        // const-string: "result_code"
        // const-string: "query = ?"
        // const-string: "query = ?"
        // const-string: "result_code"
        // const-string: "_id"
        // const-string: "file_id"
        // const-string: "font_ttc_index"
        // const-string: "font_weight"
        // const-string: "font_italic"
        // type-ref: java.util.ArrayList
        // type-ref: android.net.Uri$Builder
        // type-ref: android.net.Uri$Builder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.provider.FontsContractCompat$FontInfo[]
        // type-ref: androidx.core.provider.FontsContractCompat$FontInfo[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.scheme(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.authority(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.scheme(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.authority(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendPath(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: androidx.core.provider.FontRequest.getQuery():java.lang.String
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: androidx.core.provider.FontRequest.getQuery():java.lang.String
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.content.ContentUris.withAppendedId(android.net.Uri, long):android.net.Uri
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: android.content.ContentUris.withAppendedId(android.net.Uri, long):android.net.Uri
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.core.provider.FontsContractCompat$FontInfo.create(android.net.Uri, int, int, boolean, int):androidx.core.provider.FontsContractCompat$FontInfo
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.database.Cursor.close():void
    }
}
