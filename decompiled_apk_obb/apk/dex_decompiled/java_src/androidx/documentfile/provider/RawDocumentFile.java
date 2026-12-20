package androidx.documentfile.provider;
// SourceFile: RawDocumentFile.java from classes.dex
class RawDocumentFile extends androidx.documentfile.provider.DocumentFile {
    private java.io.File mFile;

    <init>(androidx.documentfile.provider.DocumentFile, java.io.File):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: androidx.documentfile.provider.DocumentFile.<init>(androidx.documentfile.provider.DocumentFile):void
    }
    private static deleteContents(java.io.File):boolean {
        // registers=7, insnsUnits=58, instructions=31, tries=0
        // const-string: "Failed to delete "
        // const-string: "DocumentFile"
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.isDirectory():boolean
        // invoke: androidx.documentfile.provider.RawDocumentFile.deleteContents(java.io.File):boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private static getTypeForName(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=32, instructions=17, tries=0
        // const-string: "application/octet-stream"
        // invoke: java.lang.String.lastIndexOf(int):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: android.webkit.MimeTypeMap.getSingleton():android.webkit.MimeTypeMap
        // invoke: android.webkit.MimeTypeMap.getMimeTypeFromExtension(java.lang.String):java.lang.String
    }
    public canRead():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.canRead():boolean
    }
    public canWrite():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.canWrite():boolean
    }
    public createDirectory(java.lang.String):androidx.documentfile.provider.DocumentFile {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.io.File
        // type-ref: androidx.documentfile.provider.RawDocumentFile
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.mkdir():boolean
        // invoke: androidx.documentfile.provider.RawDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, java.io.File):void
    }
    public createFile(java.lang.String, java.lang.String):androidx.documentfile.provider.DocumentFile {
        // registers=4, insnsUnits=71, instructions=32, tries=1
        // const-string: "."
        // const-string: "Failed to createFile: "
        // const-string: "DocumentFile"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: androidx.documentfile.provider.RawDocumentFile
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: android.webkit.MimeTypeMap.getSingleton():android.webkit.MimeTypeMap
        // invoke: android.webkit.MimeTypeMap.getExtensionFromMimeType(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.createNewFile():boolean
        // invoke: androidx.documentfile.provider.RawDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, java.io.File):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public delete():boolean {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: androidx.documentfile.provider.RawDocumentFile.deleteContents(java.io.File):boolean
        // invoke: java.io.File.delete():boolean
    }
    public exists():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.exists():boolean
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.getName():java.lang.String
    }
    public getType():java.lang.String {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.io.File.getName():java.lang.String
        // invoke: androidx.documentfile.provider.RawDocumentFile.getTypeForName(java.lang.String):java.lang.String
    }
    public getUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
    }
    public isDirectory():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.isDirectory():boolean
    }
    public isFile():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.isFile():boolean
    }
    public isVirtual():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public lastModified():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.lastModified():long
    }
    public length():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.length():long
    }
    public listFiles():androidx.documentfile.provider.DocumentFile[] {
        // registers=7, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.documentfile.provider.RawDocumentFile
        // type-ref: androidx.documentfile.provider.DocumentFile[]
        // type-ref: androidx.documentfile.provider.DocumentFile[]
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: androidx.documentfile.provider.RawDocumentFile.<init>(androidx.documentfile.provider.DocumentFile, java.io.File):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public renameTo(java.lang.String):boolean {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.io.File
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // field-ref: androidx.documentfile.provider.RawDocumentFile->mFile:java.io.File
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.renameTo(java.io.File):boolean
    }
}
