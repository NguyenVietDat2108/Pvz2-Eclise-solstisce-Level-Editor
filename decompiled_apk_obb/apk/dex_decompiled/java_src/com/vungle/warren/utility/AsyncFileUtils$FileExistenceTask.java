package com.vungle.warren.utility;
// SourceFile: AsyncFileUtils.java from classes2.dex
class AsyncFileUtils$FileExistenceTask extends android.os.AsyncTask {
    private com.vungle.warren.utility.AsyncFileUtils$FileExistCallback callback;
    private final java.io.File file;

    public <init>(java.io.File, com.vungle.warren.utility.AsyncFileUtils$FileExistCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask->file:java.io.File
        // field-ref: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask->callback:com.vungle.warren.utility.AsyncFileUtils$FileExistCallback
        // invoke: android.os.AsyncTask.<init>():void
    }
    static access$000(com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask.clear():void
    }
    private clear():void {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask->callback:com.vungle.warren.utility.AsyncFileUtils$FileExistCallback
    }
    protected doInBackground(java.lang.Void[]):java.lang.Boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask->file:java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask.doInBackground(java.lang.Void[]):java.lang.Boolean
    }
    protected onPostExecute(java.lang.Boolean):void {
        // registers=3, insnsUnits=20, instructions=12, tries=1
        // field-ref: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask->callback:com.vungle.warren.utility.AsyncFileUtils$FileExistCallback
        // invoke: android.os.AsyncTask.onPostExecute(java.lang.Object):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.vungle.warren.utility.AsyncFileUtils$FileExistCallback.status(boolean):void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Boolean
        // invoke: com.vungle.warren.utility.AsyncFileUtils$FileExistenceTask.onPostExecute(java.lang.Boolean):void
    }
}
