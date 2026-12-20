package androidx.appcompat.widget;
// SourceFile: ActivityChooserModel.java from classes.dex
final class ActivityChooserModel$PersistHistoryAsyncTask extends android.os.AsyncTask {
    final androidx.appcompat.widget.ActivityChooserModel this$0;

    <init>(androidx.appcompat.widget.ActivityChooserModel):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // invoke: android.os.AsyncTask.<init>():void
    }
    public doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask.doInBackground(java.lang.Object[]):java.lang.Void
    }
    public doInBackground(java.lang.Object[]):java.lang.Void {
        // registers=16, insnsUnits=246, instructions=118, tries=7
        // const-string: "historical-record"
        // const-string: "historical-records"
        // const-string: "Error writing historical record file: "
        // const-string: "UTF-8"
        // const-string: "activity"
        // const-string: "time"
        // const-string: "weight"
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->activity:android.content.ComponentName
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->time:long
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mCanReadHistoricalData:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->LOG_TAG:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mCanReadHistoricalData:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->LOG_TAG:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mCanReadHistoricalData:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->LOG_TAG:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mCanReadHistoricalData:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask->this$0:androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mCanReadHistoricalData:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->LOG_TAG:java.lang.String
        // invoke: android.content.Context.openFileOutput(java.lang.String, int):java.io.FileOutputStream
        // invoke: android.util.Xml.newSerializer():org.xmlpull.v1.XmlSerializer
        // invoke: org.xmlpull.v1.XmlSerializer.setOutput(java.io.OutputStream, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: org.xmlpull.v1.XmlSerializer.startDocument(java.lang.String, java.lang.Boolean):void
        // invoke: org.xmlpull.v1.XmlSerializer.startTag(java.lang.String, java.lang.String):org.xmlpull.v1.XmlSerializer
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: org.xmlpull.v1.XmlSerializer.startTag(java.lang.String, java.lang.String):org.xmlpull.v1.XmlSerializer
        // invoke: android.content.ComponentName.flattenToString():java.lang.String
        // invoke: org.xmlpull.v1.XmlSerializer.attribute(java.lang.String, java.lang.String, java.lang.String):org.xmlpull.v1.XmlSerializer
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: org.xmlpull.v1.XmlSerializer.attribute(java.lang.String, java.lang.String, java.lang.String):org.xmlpull.v1.XmlSerializer
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: org.xmlpull.v1.XmlSerializer.attribute(java.lang.String, java.lang.String, java.lang.String):org.xmlpull.v1.XmlSerializer
        // invoke: org.xmlpull.v1.XmlSerializer.endTag(java.lang.String, java.lang.String):org.xmlpull.v1.XmlSerializer
        // invoke: org.xmlpull.v1.XmlSerializer.endTag(java.lang.String, java.lang.String):org.xmlpull.v1.XmlSerializer
        // invoke: org.xmlpull.v1.XmlSerializer.endDocument():void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.FileOutputStream.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
