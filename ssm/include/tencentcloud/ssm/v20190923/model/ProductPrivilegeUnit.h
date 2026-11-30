/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_PRODUCTPRIVILEGEUNIT_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_PRODUCTPRIVILEGEUNIT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * Permissions granted to the credential when it is associated with a product.
                */
                class ProductPrivilegeUnit : public AbstractModel
                {
                public:
                    ProductPrivilegeUnit();
                    ~ProductPrivilegeUnit() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Permission name. Currently supported options:
GlobalPrivileges
DatabasePrivileges
TablePrivileges
ColumnPrivileges

When the permission is DatabasePrivileges, the database name must be specified through the Database parameter;

When the permission is TablePrivileges, the database name and the table name in the database must be specified through the Database and TableName parameters;

When the permission is ColumnPrivileges, the database, the table name in the database, and the column name in the table must be specified through the Database, TableName, and CoulmnName parameters.
                     * @return PrivilegeName Permission name. Currently supported options:
GlobalPrivileges
DatabasePrivileges
TablePrivileges
ColumnPrivileges

When the permission is DatabasePrivileges, the database name must be specified through the Database parameter;

When the permission is TablePrivileges, the database name and the table name in the database must be specified through the Database and TableName parameters;

When the permission is ColumnPrivileges, the database, the table name in the database, and the column name in the table must be specified through the Database, TableName, and CoulmnName parameters.
                     * 
                     */
                    std::string GetPrivilegeName() const;

                    /**
                     * 设置Permission name. Currently supported options:
GlobalPrivileges
DatabasePrivileges
TablePrivileges
ColumnPrivileges

When the permission is DatabasePrivileges, the database name must be specified through the Database parameter;

When the permission is TablePrivileges, the database name and the table name in the database must be specified through the Database and TableName parameters;

When the permission is ColumnPrivileges, the database, the table name in the database, and the column name in the table must be specified through the Database, TableName, and CoulmnName parameters.
                     * @param _privilegeName Permission name. Currently supported options:
GlobalPrivileges
DatabasePrivileges
TablePrivileges
ColumnPrivileges

When the permission is DatabasePrivileges, the database name must be specified through the Database parameter;

When the permission is TablePrivileges, the database name and the table name in the database must be specified through the Database and TableName parameters;

When the permission is ColumnPrivileges, the database, the table name in the database, and the column name in the table must be specified through the Database, TableName, and CoulmnName parameters.
                     * 
                     */
                    void SetPrivilegeName(const std::string& _privilegeName);

                    /**
                     * 判断参数 PrivilegeName 是否已赋值
                     * @return PrivilegeName 是否已赋值
                     * 
                     */
                    bool PrivilegeNameHasBeenSet() const;

                    /**
                     * 获取List of permissions.
For Mysql, the optional permission values are:

1. For GlobalPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "PROCESS", "DROP","REFERENCES","INDEX","ALTER","SHOW DATABASES","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

2. For DatabasePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

3. For TablePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE VIEW","SHOW VIEW", "TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

4. For ColumnPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","REFERENCES".
Note: If this parameter is not passed, the permission will be cleared.
                     * @return Privileges List of permissions.
For Mysql, the optional permission values are:

1. For GlobalPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "PROCESS", "DROP","REFERENCES","INDEX","ALTER","SHOW DATABASES","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

2. For DatabasePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

3. For TablePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE VIEW","SHOW VIEW", "TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

4. For ColumnPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","REFERENCES".
Note: If this parameter is not passed, the permission will be cleared.
                     * 
                     */
                    std::vector<std::string> GetPrivileges() const;

                    /**
                     * 设置List of permissions.
For Mysql, the optional permission values are:

1. For GlobalPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "PROCESS", "DROP","REFERENCES","INDEX","ALTER","SHOW DATABASES","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

2. For DatabasePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

3. For TablePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE VIEW","SHOW VIEW", "TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

4. For ColumnPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","REFERENCES".
Note: If this parameter is not passed, the permission will be cleared.
                     * @param _privileges List of permissions.
For Mysql, the optional permission values are:

1. For GlobalPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "PROCESS", "DROP","REFERENCES","INDEX","ALTER","SHOW DATABASES","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

2. For DatabasePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

3. For TablePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE VIEW","SHOW VIEW", "TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

4. For ColumnPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","REFERENCES".
Note: If this parameter is not passed, the permission will be cleared.
                     * 
                     */
                    void SetPrivileges(const std::vector<std::string>& _privileges);

                    /**
                     * 判断参数 Privileges 是否已赋值
                     * @return Privileges 是否已赋值
                     * 
                     */
                    bool PrivilegesHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is DatabasePrivileges.
                     * @return Database This value is valid only when PrivilegeName is DatabasePrivileges.
                     * 
                     */
                    std::string GetDatabase() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is DatabasePrivileges.
                     * @param _database This value is valid only when PrivilegeName is DatabasePrivileges.
                     * 
                     */
                    void SetDatabase(const std::string& _database);

                    /**
                     * 判断参数 Database 是否已赋值
                     * @return Database 是否已赋值
                     * 
                     */
                    bool DatabaseHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is TablePrivileges, and in this case, Database must be filled in to explicitly specify the database instance.
                     * @return TableName This value is valid only when PrivilegeName is TablePrivileges, and in this case, Database must be filled in to explicitly specify the database instance.
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is TablePrivileges, and in this case, Database must be filled in to explicitly specify the database instance.
                     * @param _tableName This value is valid only when PrivilegeName is TablePrivileges, and in this case, Database must be filled in to explicitly specify the database instance.
                     * 
                     */
                    void SetTableName(const std::string& _tableName);

                    /**
                     * 判断参数 TableName 是否已赋值
                     * @return TableName 是否已赋值
                     * 
                     */
                    bool TableNameHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is ColumnPrivileges, and in this case, the following must be filled in:
Database - explicitly specifies the database instance.
TableName - explicitly specifies the table.
                     * @return ColumnName This value is valid only when PrivilegeName is ColumnPrivileges, and in this case, the following must be filled in:
Database - explicitly specifies the database instance.
TableName - explicitly specifies the table.
                     * 
                     */
                    std::string GetColumnName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is ColumnPrivileges, and in this case, the following must be filled in:
Database - explicitly specifies the database instance.
TableName - explicitly specifies the table.
                     * @param _columnName This value is valid only when PrivilegeName is ColumnPrivileges, and in this case, the following must be filled in:
Database - explicitly specifies the database instance.
TableName - explicitly specifies the table.
                     * 
                     */
                    void SetColumnName(const std::string& _columnName);

                    /**
                     * 判断参数 ColumnName 是否已赋值
                     * @return ColumnName 是否已赋值
                     * 
                     */
                    bool ColumnNameHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is SchemaPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @return SchemaName This value is valid only when PrivilegeName is SchemaPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is SchemaPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @param _schemaName This value is valid only when PrivilegeName is SchemaPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    void SetSchemaName(const std::string& _schemaName);

                    /**
                     * 判断参数 SchemaName 是否已赋值
                     * @return SchemaName 是否已赋值
                     * 
                     */
                    bool SchemaNameHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is SequencePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @return SequenceName This value is valid only when PrivilegeName is SequencePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    std::string GetSequenceName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is SequencePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @param _sequenceName This value is valid only when PrivilegeName is SequencePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    void SetSequenceName(const std::string& _sequenceName);

                    /**
                     * 判断参数 SequenceName 是否已赋值
                     * @return SequenceName 是否已赋值
                     * 
                     */
                    bool SequenceNameHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is ProcedurePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @return ProcedureName This value is valid only when PrivilegeName is ProcedurePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    std::string GetProcedureName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is ProcedurePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @param _procedureName This value is valid only when PrivilegeName is ProcedurePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    void SetProcedureName(const std::string& _procedureName);

                    /**
                     * 判断参数 ProcedureName 是否已赋值
                     * @return ProcedureName 是否已赋值
                     * 
                     */
                    bool ProcedureNameHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is TypePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @return TypeName This value is valid only when PrivilegeName is TypePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    std::string GetTypeName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is TypePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @param _typeName This value is valid only when PrivilegeName is TypePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    void SetTypeName(const std::string& _typeName);

                    /**
                     * 判断参数 TypeName 是否已赋值
                     * @return TypeName 是否已赋值
                     * 
                     */
                    bool TypeNameHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is FunctionPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @return FunctionName This value is valid only when PrivilegeName is FunctionPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    std::string GetFunctionName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is FunctionPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @param _functionName This value is valid only when PrivilegeName is FunctionPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    void SetFunctionName(const std::string& _functionName);

                    /**
                     * 判断参数 FunctionName 是否已赋值
                     * @return FunctionName 是否已赋值
                     * 
                     */
                    bool FunctionNameHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is ViewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @return ViewName This value is valid only when PrivilegeName is ViewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    std::string GetViewName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is ViewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @param _viewName This value is valid only when PrivilegeName is ViewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    void SetViewName(const std::string& _viewName);

                    /**
                     * 判断参数 ViewName 是否已赋值
                     * @return ViewName 是否已赋值
                     * 
                     */
                    bool ViewNameHasBeenSet() const;

                    /**
                     * 获取This value is valid only when PrivilegeName is MatviewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @return MatviewName This value is valid only when PrivilegeName is MatviewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    std::string GetMatviewName() const;

                    /**
                     * 设置This value is valid only when PrivilegeName is MatviewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * @param _matviewName This value is valid only when PrivilegeName is MatviewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     * 
                     */
                    void SetMatviewName(const std::string& _matviewName);

                    /**
                     * 判断参数 MatviewName 是否已赋值
                     * @return MatviewName 是否已赋值
                     * 
                     */
                    bool MatviewNameHasBeenSet() const;

                private:

                    /**
                     * Permission name. Currently supported options:
GlobalPrivileges
DatabasePrivileges
TablePrivileges
ColumnPrivileges

When the permission is DatabasePrivileges, the database name must be specified through the Database parameter;

When the permission is TablePrivileges, the database name and the table name in the database must be specified through the Database and TableName parameters;

When the permission is ColumnPrivileges, the database, the table name in the database, and the column name in the table must be specified through the Database, TableName, and CoulmnName parameters.
                     */
                    std::string m_privilegeName;
                    bool m_privilegeNameHasBeenSet;

                    /**
                     * List of permissions.
For Mysql, the optional permission values are:

1. For GlobalPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "PROCESS", "DROP","REFERENCES","INDEX","ALTER","SHOW DATABASES","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

2. For DatabasePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE TEMPORARY TABLES","LOCK TABLES","EXECUTE","CREATE VIEW","SHOW VIEW","CREATE ROUTINE","ALTER ROUTINE","EVENT","TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

3. For TablePrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","DELETE","CREATE", "DROP","REFERENCES","INDEX","ALTER","CREATE VIEW","SHOW VIEW", "TRIGGER".
Note: If this parameter is not passed, the permission will be cleared.

4. For ColumnPrivileges, the optional permission values are: "SELECT","INSERT","UPDATE","REFERENCES".
Note: If this parameter is not passed, the permission will be cleared.
                     */
                    std::vector<std::string> m_privileges;
                    bool m_privilegesHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is DatabasePrivileges.
                     */
                    std::string m_database;
                    bool m_databaseHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is TablePrivileges, and in this case, Database must be filled in to explicitly specify the database instance.
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is ColumnPrivileges, and in this case, the following must be filled in:
Database - explicitly specifies the database instance.
TableName - explicitly specifies the table.
                     */
                    std::string m_columnName;
                    bool m_columnNameHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is SchemaPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is SequencePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     */
                    std::string m_sequenceName;
                    bool m_sequenceNameHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is ProcedurePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     */
                    std::string m_procedureName;
                    bool m_procedureNameHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is TypePrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     */
                    std::string m_typeName;
                    bool m_typeNameHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is FunctionPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     */
                    std::string m_functionName;
                    bool m_functionNameHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is ViewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     */
                    std::string m_viewName;
                    bool m_viewNameHasBeenSet;

                    /**
                     * This value is valid only when PrivilegeName is MatviewPrivileges, and in this case, the following must be filled in:
Currently required only for PostgreSQL.
                     */
                    std::string m_matviewName;
                    bool m_matviewNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_PRODUCTPRIVILEGEUNIT_H_
