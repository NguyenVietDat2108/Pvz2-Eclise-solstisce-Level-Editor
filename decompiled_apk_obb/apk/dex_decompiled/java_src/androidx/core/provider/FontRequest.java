package androidx.core.provider;
// SourceFile: FontRequest.java from classes.dex
public final class FontRequest {
    private final java.util.List mCertificates;
    private final int mCertificatesArray;
    private final java.lang.String mIdentifier;
    private final java.lang.String mProviderAuthority;
    private final java.lang.String mProviderPackage;
    private final java.lang.String mQuery;

    public <init>(java.lang.String, java.lang.String, java.lang.String, int):void {
        // registers=6, insnsUnits=47, instructions=25, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mProviderAuthority:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mProviderPackage:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mQuery:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mCertificates:java.util.List
        // field-ref: androidx.core.provider.FontRequest->mCertificatesArray:int
        // field-ref: androidx.core.provider.FontRequest->mIdentifier:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkArgument(boolean):void
        // invoke: androidx.core.provider.FontRequest.createIdentifier(java.lang.String, java.lang.String, java.lang.String):java.lang.String
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // field-ref: androidx.core.provider.FontRequest->mProviderAuthority:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mProviderPackage:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mQuery:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mCertificates:java.util.List
        // field-ref: androidx.core.provider.FontRequest->mCertificatesArray:int
        // field-ref: androidx.core.provider.FontRequest->mIdentifier:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.core.provider.FontRequest.createIdentifier(java.lang.String, java.lang.String, java.lang.String):java.lang.String
    }
    private createIdentifier(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=24, instructions=10, tries=0
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getCertificates():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontRequest->mCertificates:java.util.List
    }
    public getCertificatesArrayResId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontRequest->mCertificatesArray:int
    }
    getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontRequest->mIdentifier:java.lang.String
    }
    public getIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontRequest->mIdentifier:java.lang.String
    }
    public getProviderAuthority():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontRequest->mProviderAuthority:java.lang.String
    }
    public getProviderPackage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontRequest->mProviderPackage:java.lang.String
    }
    public getQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.provider.FontRequest->mQuery:java.lang.String
    }
    public toString():java.lang.String {
        // registers=7, insnsUnits=148, instructions=67, tries=0
        // const-string: "FontRequest {mProviderAuthority: "
        // const-string: ", mProviderPackage: "
        // const-string: ", mQuery: "
        // const-string: ", mCertificates:"
        // const-string: " ["
        // const-string: " \""
        // const-string: "\""
        // const-string: " ]"
        // const-string: "}"
        // const-string: "mCertificatesArray: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.List
        // type-ref: byte[]
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.provider.FontRequest->mProviderAuthority:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mProviderPackage:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mQuery:java.lang.String
        // field-ref: androidx.core.provider.FontRequest->mCertificates:java.util.List
        // field-ref: androidx.core.provider.FontRequest->mCertificates:java.util.List
        // field-ref: androidx.core.provider.FontRequest->mCertificatesArray:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
