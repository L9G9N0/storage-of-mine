import mysql.connector

def get_db_connection():
    try:
        connection = mysql.connector.connect(
            host='localhost',
            user='root',
            password='LEGEND01',
            database='VoloTrade_DB'
        )
        return connection
    except mysql.connector.Error as err:
        print(f"Error: {err}")
        return Noneup