-- MySQL dump 10.13  Distrib 9.5.0, for macos15 (arm64)
--
-- Host: localhost    Database: Volo_db
-- ------------------------------------------------------
-- Server version	9.5.0

/*!40101 SET @OLD_CHARACTER_SET_CLIENT=@@CHARACTER_SET_CLIENT */;
/*!40101 SET @OLD_CHARACTER_SET_RESULTS=@@CHARACTER_SET_RESULTS */;
/*!40101 SET @OLD_COLLATION_CONNECTION=@@COLLATION_CONNECTION */;
/*!50503 SET NAMES utf8mb4 */;
/*!40103 SET @OLD_TIME_ZONE=@@TIME_ZONE */;
/*!40103 SET TIME_ZONE='+00:00' */;
/*!40014 SET @OLD_UNIQUE_CHECKS=@@UNIQUE_CHECKS, UNIQUE_CHECKS=0 */;
/*!40014 SET @OLD_FOREIGN_KEY_CHECKS=@@FOREIGN_KEY_CHECKS, FOREIGN_KEY_CHECKS=0 */;
/*!40101 SET @OLD_SQL_MODE=@@SQL_MODE, SQL_MODE='NO_AUTO_VALUE_ON_ZERO' */;
/*!40111 SET @OLD_SQL_NOTES=@@SQL_NOTES, SQL_NOTES=0 */;

--
-- Table structure for table `Batch`
--

DROP TABLE IF EXISTS `Batch`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Batch` (
  `Batch_ID` int NOT NULL AUTO_INCREMENT,
  `Product_ID` int NOT NULL,
  `Quantity` int NOT NULL,
  `Expiry_Date` date NOT NULL,
  `Ware_ID` int NOT NULL,
  PRIMARY KEY (`Batch_ID`),
  KEY `Product_ID` (`Product_ID`),
  KEY `fk_batch_warehouse` (`Ware_ID`),
  CONSTRAINT `batch_ibfk_1` FOREIGN KEY (`Product_ID`) REFERENCES `Product` (`Product_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `fk_batch_warehouse` FOREIGN KEY (`Ware_ID`) REFERENCES `Warehouse` (`Ware_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Batch`
--

LOCK TABLES `Batch` WRITE;
/*!40000 ALTER TABLE `Batch` DISABLE KEYS */;
INSERT INTO `Batch` VALUES (1,70,254,'2026-07-20',63),(2,5,56,'2027-03-13',43),(3,8,135,'2027-08-25',14),(4,55,379,'2027-06-05',36),(5,96,48,'2027-06-09',53),(6,97,151,'2026-05-14',30),(7,97,158,'2026-08-16',1),(8,9,369,'2027-06-10',72),(9,38,448,'2026-11-29',19),(10,66,115,'2026-10-20',60),(11,86,225,'2026-08-20',41),(12,46,408,'2026-07-26',26),(13,14,289,'2027-12-23',82),(14,7,282,'2026-06-04',71),(15,80,250,'2026-07-27',47),(16,77,218,'2027-05-25',3),(17,80,426,'2027-06-05',93),(18,32,420,'2027-11-25',78),(19,94,318,'2026-11-28',98),(20,55,60,'2027-04-05',87),(21,92,148,'2028-01-13',65),(22,96,185,'2027-04-16',52),(23,36,421,'2026-09-08',96),(24,26,205,'2026-07-02',54),(25,37,380,'2026-10-10',36),(26,86,394,'2026-12-25',17),(27,91,279,'2027-10-15',2),(28,17,249,'2027-04-19',99),(29,39,290,'2026-10-18',65),(30,73,135,'2026-10-13',9),(31,58,267,'2027-06-12',98),(32,35,483,'2026-05-31',6),(33,86,251,'2027-06-08',82),(34,86,171,'2027-07-03',43),(35,81,159,'2027-03-26',68),(36,72,442,'2027-05-30',47),(37,100,132,'2027-03-07',97),(38,2,49,'2026-11-07',58),(39,97,328,'2026-04-03',40),(40,14,429,'2027-07-04',82),(41,3,293,'2027-07-07',68),(42,43,448,'2026-03-31',9),(43,20,326,'2026-09-15',15),(44,83,120,'2027-08-10',92),(45,92,298,'2026-09-12',69),(46,87,116,'2027-06-15',79),(47,94,231,'2027-10-30',69),(48,64,156,'2026-03-30',5),(49,7,243,'2026-05-30',84),(50,16,167,'2027-11-18',4),(51,5,113,'2026-11-28',44),(52,23,101,'2027-10-27',8),(53,88,271,'2027-09-26',22),(54,25,246,'2027-08-23',60),(55,69,289,'2026-11-05',25),(56,18,236,'2027-09-30',91),(57,29,62,'2026-06-04',98),(58,37,138,'2027-10-17',8),(59,88,249,'2026-05-20',57),(60,58,483,'2027-11-08',66),(61,16,431,'2026-07-30',72),(62,94,450,'2027-03-23',99),(63,82,216,'2026-04-27',77),(64,86,157,'2027-09-13',66),(65,12,247,'2026-12-26',10),(66,63,104,'2026-05-01',26),(67,62,79,'2027-07-01',89),(68,45,67,'2027-09-23',31),(69,89,133,'2026-08-24',40),(70,82,391,'2027-11-23',77),(71,19,69,'2027-10-15',14),(72,27,62,'2027-05-10',62),(73,88,424,'2027-11-07',49),(74,78,484,'2026-09-03',25),(75,2,210,'2027-10-25',13),(76,52,146,'2027-06-30',64),(77,71,364,'2026-06-05',52),(78,11,190,'2026-05-02',73),(79,23,156,'2026-08-10',39),(80,54,236,'2027-03-09',74),(81,57,61,'2027-02-09',71),(82,20,257,'2026-11-16',25),(83,26,453,'2027-09-07',31),(84,30,168,'2026-12-25',68),(85,60,197,'2027-07-11',73),(86,34,130,'2026-11-06',73),(87,87,223,'2026-12-28',56),(88,43,320,'2027-11-23',81),(89,4,489,'2026-09-29',25),(90,70,413,'2028-01-06',11),(91,42,375,'2027-03-28',66),(92,66,84,'2027-07-21',59),(93,82,409,'2026-06-26',58),(94,39,124,'2026-08-02',9),(95,68,440,'2026-10-27',34),(96,64,216,'2027-01-23',24),(97,55,374,'2027-12-09',40),(98,72,425,'2027-10-01',55),(99,59,279,'2027-05-07',50),(100,59,93,'2027-01-19',44);
/*!40000 ALTER TABLE `Batch` ENABLE KEYS */;
UNLOCK TABLES;
/*!50003 SET @saved_cs_client      = @@character_set_client */ ;
/*!50003 SET @saved_cs_results     = @@character_set_results */ ;
/*!50003 SET @saved_col_connection = @@collation_connection */ ;
/*!50003 SET character_set_client  = utf8mb4 */ ;
/*!50003 SET character_set_results = utf8mb4 */ ;
/*!50003 SET collation_connection  = utf8mb4_0900_ai_ci */ ;
/*!50003 SET @saved_sql_mode       = @@sql_mode */ ;
/*!50003 SET sql_mode              = 'ONLY_FULL_GROUP_BY,STRICT_TRANS_TABLES,NO_ZERO_IN_DATE,NO_ZERO_DATE,ERROR_FOR_DIVISION_BY_ZERO,NO_ENGINE_SUBSTITUTION' */ ;
DELIMITER ;;
/*!50003 CREATE*/ /*!50017 DEFINER=`root`@`localhost`*/ /*!50003 TRIGGER `check_warehouse_capacity` BEFORE INSERT ON `batch` FOR EACH ROW BEGIN
    DECLARE total_quantity INT;
    SELECT IFNULL(SUM(Quantity),0) INTO total_quantity
    FROM Batch WHERE Ware_ID = NEW.Ware_ID;
    IF total_quantity + NEW.Quantity > (SELECT Capacity FROM Warehouse WHERE Ware_ID = NEW.Ware_ID) THEN
        SIGNAL SQLSTATE '45000' SET MESSAGE_TEXT = 'Warehouse capacity exceeded';
    END IF;
END */;;
DELIMITER ;
/*!50003 SET sql_mode              = @saved_sql_mode */ ;
/*!50003 SET character_set_client  = @saved_cs_client */ ;
/*!50003 SET character_set_results = @saved_cs_results */ ;
/*!50003 SET collation_connection  = @saved_col_connection */ ;
/*!50003 SET @saved_cs_client      = @@character_set_client */ ;
/*!50003 SET @saved_cs_results     = @@character_set_results */ ;
/*!50003 SET @saved_col_connection = @@collation_connection */ ;
/*!50003 SET character_set_client  = utf8mb4 */ ;
/*!50003 SET character_set_results = utf8mb4 */ ;
/*!50003 SET collation_connection  = utf8mb4_0900_ai_ci */ ;
/*!50003 SET @saved_sql_mode       = @@sql_mode */ ;
/*!50003 SET sql_mode              = 'ONLY_FULL_GROUP_BY,STRICT_TRANS_TABLES,NO_ZERO_IN_DATE,NO_ZERO_DATE,ERROR_FOR_DIVISION_BY_ZERO,NO_ENGINE_SUBSTITUTION' */ ;
DELIMITER ;;
/*!50003 CREATE*/ /*!50017 DEFINER=`root`@`localhost`*/ /*!50003 TRIGGER `prevent_negative_batch` BEFORE UPDATE ON `batch` FOR EACH ROW BEGIN
    IF NEW.Quantity < 0 THEN
        SIGNAL SQLSTATE '45000'
        SET MESSAGE_TEXT = 'Error: Batch quantity cannot be negative';
    END IF;
END */;;
DELIMITER ;
/*!50003 SET sql_mode              = @saved_sql_mode */ ;
/*!50003 SET character_set_client  = @saved_cs_client */ ;
/*!50003 SET character_set_results = @saved_cs_results */ ;
/*!50003 SET collation_connection  = @saved_col_connection */ ;

--
-- Table structure for table `Customer`
--

DROP TABLE IF EXISTS `Customer`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Customer` (
  `Cust_ID` int NOT NULL AUTO_INCREMENT,
  `Name` varchar(100) NOT NULL,
  `Pincode` varchar(10) DEFAULT NULL,
  PRIMARY KEY (`Cust_ID`)
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Customer`
--

LOCK TABLES `Customer` WRITE;
/*!40000 ALTER TABLE `Customer` DISABLE KEYS */;
INSERT INTO `Customer` VALUES (1,'Customer 1','300001'),(2,'Customer 2','300002'),(3,'Customer 3','300003'),(4,'Customer 4','300004'),(5,'Customer 5','300005'),(6,'Customer 6','300006'),(7,'Customer 7','300007'),(8,'Customer 8','300008'),(9,'Customer 9','300009'),(10,'Customer 10','300010'),(11,'Customer 11','300011'),(12,'Customer 12','300012'),(13,'Customer 13','300013'),(14,'Customer 14','300014'),(15,'Customer 15','300015'),(16,'Customer 16','300016'),(17,'Customer 17','300017'),(18,'Customer 18','300018'),(19,'Customer 19','300019'),(20,'Customer 20','300020'),(21,'Customer 21','300021'),(22,'Customer 22','300022'),(23,'Customer 23','300023'),(24,'Customer 24','300024'),(25,'Customer 25','300025'),(26,'Customer 26','300026'),(27,'Customer 27','300027'),(28,'Customer 28','300028'),(29,'Customer 29','300029'),(30,'Customer 30','300030'),(31,'Customer 31','300031'),(32,'Customer 32','300032'),(33,'Customer 33','300033'),(34,'Customer 34','300034'),(35,'Customer 35','300035'),(36,'Customer 36','300036'),(37,'Customer 37','300037'),(38,'Customer 38','300038'),(39,'Customer 39','300039'),(40,'Customer 40','300040'),(41,'Customer 41','300041'),(42,'Customer 42','300042'),(43,'Customer 43','300043'),(44,'Customer 44','300044'),(45,'Customer 45','300045'),(46,'Customer 46','300046'),(47,'Customer 47','300047'),(48,'Customer 48','300048'),(49,'Customer 49','300049'),(50,'Customer 50','300050'),(51,'Customer 51','300051'),(52,'Customer 52','300052'),(53,'Customer 53','300053'),(54,'Customer 54','300054'),(55,'Customer 55','300055'),(56,'Customer 56','300056'),(57,'Customer 57','300057'),(58,'Customer 58','300058'),(59,'Customer 59','300059'),(60,'Customer 60','300060'),(61,'Customer 61','300061'),(62,'Customer 62','300062'),(63,'Customer 63','300063'),(64,'Customer 64','300064'),(65,'Customer 65','300065'),(66,'Customer 66','300066'),(67,'Customer 67','300067'),(68,'Customer 68','300068'),(69,'Customer 69','300069'),(70,'Customer 70','300070'),(71,'Customer 71','300071'),(72,'Customer 72','300072'),(73,'Customer 73','300073'),(74,'Customer 74','300074'),(75,'Customer 75','300075'),(76,'Customer 76','300076'),(77,'Customer 77','300077'),(78,'Customer 78','300078'),(79,'Customer 79','300079'),(80,'Customer 80','300080'),(81,'Customer 81','300081'),(82,'Customer 82','300082'),(83,'Customer 83','300083'),(84,'Customer 84','300084'),(85,'Customer 85','300085'),(86,'Customer 86','300086'),(87,'Customer 87','300087'),(88,'Customer 88','300088'),(89,'Customer 89','300089'),(90,'Customer 90','300090'),(91,'Customer 91','300091'),(92,'Customer 92','300092'),(93,'Customer 93','300093'),(94,'Customer 94','300094'),(95,'Customer 95','300095'),(96,'Customer 96','300096'),(97,'Customer 97','300097'),(98,'Customer 98','300098'),(99,'Customer 99','300099'),(100,'Customer 100','300100');
/*!40000 ALTER TABLE `Customer` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Distributor`
--

DROP TABLE IF EXISTS `Distributor`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Distributor` (
  `Dist_ID` int NOT NULL AUTO_INCREMENT,
  `Name` varchar(100) NOT NULL,
  `Pincode` varchar(10) NOT NULL,
  PRIMARY KEY (`Dist_ID`)
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Distributor`
--

LOCK TABLES `Distributor` WRITE;
/*!40000 ALTER TABLE `Distributor` DISABLE KEYS */;
INSERT INTO `Distributor` VALUES (1,'Distributor 1','100001'),(2,'Distributor 2','100002'),(3,'Distributor 3','100003'),(4,'Distributor 4','100004'),(5,'Distributor 5','100005'),(6,'Distributor 6','100006'),(7,'Distributor 7','100007'),(8,'Distributor 8','100008'),(9,'Distributor 9','100009'),(10,'Distributor 10','100010'),(11,'Distributor 11','100011'),(12,'Distributor 12','100012'),(13,'Distributor 13','100013'),(14,'Distributor 14','100014'),(15,'Distributor 15','100015'),(16,'Distributor 16','100016'),(17,'Distributor 17','100017'),(18,'Distributor 18','100018'),(19,'Distributor 19','100019'),(20,'Distributor 20','100020'),(21,'Distributor 21','100021'),(22,'Distributor 22','100022'),(23,'Distributor 23','100023'),(24,'Distributor 24','100024'),(25,'Distributor 25','100025'),(26,'Distributor 26','100026'),(27,'Distributor 27','100027'),(28,'Distributor 28','100028'),(29,'Distributor 29','100029'),(30,'Distributor 30','100030'),(31,'Distributor 31','100031'),(32,'Distributor 32','100032'),(33,'Distributor 33','100033'),(34,'Distributor 34','100034'),(35,'Distributor 35','100035'),(36,'Distributor 36','100036'),(37,'Distributor 37','100037'),(38,'Distributor 38','100038'),(39,'Distributor 39','100039'),(40,'Distributor 40','100040'),(41,'Distributor 41','100041'),(42,'Distributor 42','100042'),(43,'Distributor 43','100043'),(44,'Distributor 44','100044'),(45,'Distributor 45','100045'),(46,'Distributor 46','100046'),(47,'Distributor 47','100047'),(48,'Distributor 48','100048'),(49,'Distributor 49','100049'),(50,'Distributor 50','100050'),(51,'Distributor 51','100051'),(52,'Distributor 52','100052'),(53,'Distributor 53','100053'),(54,'Distributor 54','100054'),(55,'Distributor 55','100055'),(56,'Distributor 56','100056'),(57,'Distributor 57','100057'),(58,'Distributor 58','100058'),(59,'Distributor 59','100059'),(60,'Distributor 60','100060'),(61,'Distributor 61','100061'),(62,'Distributor 62','100062'),(63,'Distributor 63','100063'),(64,'Distributor 64','100064'),(65,'Distributor 65','100065'),(66,'Distributor 66','100066'),(67,'Distributor 67','100067'),(68,'Distributor 68','100068'),(69,'Distributor 69','100069'),(70,'Distributor 70','100070'),(71,'Distributor 71','100071'),(72,'Distributor 72','100072'),(73,'Distributor 73','100073'),(74,'Distributor 74','100074'),(75,'Distributor 75','100075'),(76,'Distributor 76','100076'),(77,'Distributor 77','100077'),(78,'Distributor 78','100078'),(79,'Distributor 79','100079'),(80,'Distributor 80','100080'),(81,'Distributor 81','100081'),(82,'Distributor 82','100082'),(83,'Distributor 83','100083'),(84,'Distributor 84','100084'),(85,'Distributor 85','100085'),(86,'Distributor 86','100086'),(87,'Distributor 87','100087'),(88,'Distributor 88','100088'),(89,'Distributor 89','100089'),(90,'Distributor 90','100090'),(91,'Distributor 91','100091'),(92,'Distributor 92','100092'),(93,'Distributor 93','100093'),(94,'Distributor 94','100094'),(95,'Distributor 95','100095'),(96,'Distributor 96','100096'),(97,'Distributor 97','100097'),(98,'Distributor 98','100098'),(99,'Distributor 99','100099'),(100,'Distributor 100','100100');
/*!40000 ALTER TABLE `Distributor` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Distributor_Product`
--

DROP TABLE IF EXISTS `Distributor_Product`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Distributor_Product` (
  `Dist_ID` int NOT NULL,
  `Product_ID` int NOT NULL,
  PRIMARY KEY (`Dist_ID`,`Product_ID`),
  KEY `Product_ID` (`Product_ID`),
  CONSTRAINT `distributor_product_ibfk_1` FOREIGN KEY (`Dist_ID`) REFERENCES `Distributor` (`Dist_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `distributor_product_ibfk_2` FOREIGN KEY (`Product_ID`) REFERENCES `Product` (`Product_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Distributor_Product`
--

LOCK TABLES `Distributor_Product` WRITE;
/*!40000 ALTER TABLE `Distributor_Product` DISABLE KEYS */;
INSERT INTO `Distributor_Product` VALUES (92,1),(44,8),(74,8),(78,8),(90,8),(13,9),(27,9),(90,11),(68,12),(83,12),(55,13),(16,14),(51,14),(25,17),(80,17),(94,20),(55,21),(64,21),(24,22),(87,22),(24,24),(33,25),(73,25),(7,26),(60,29),(23,34),(30,34),(70,34),(36,35),(57,35),(17,37),(43,38),(55,39),(24,40),(39,40),(15,43),(16,44),(49,44),(38,45),(89,47),(52,49),(78,53),(1,54),(32,54),(59,54),(94,54),(35,56),(81,56),(95,56),(65,57),(73,57),(44,59),(2,60),(23,60),(62,60),(20,61),(36,61),(6,62),(32,63),(38,65),(32,66),(6,67),(96,68),(60,69),(19,70),(42,70),(53,71),(9,72),(27,72),(71,73),(53,74),(56,74),(3,77),(78,77),(33,79),(52,79),(88,79),(96,79),(89,81),(91,81),(70,83),(52,84),(64,85),(56,86),(11,89),(11,90),(48,90),(75,90),(58,92),(66,93),(97,94),(13,95),(13,96),(62,96),(30,97),(44,98),(34,99),(30,100),(55,100);
/*!40000 ALTER TABLE `Distributor_Product` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Document`
--

DROP TABLE IF EXISTS `Document`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Document` (
  `Retailer_ID` int NOT NULL,
  `Retailer_Document` varchar(255) NOT NULL,
  PRIMARY KEY (`Retailer_ID`,`Retailer_Document`),
  CONSTRAINT `document_ibfk_1` FOREIGN KEY (`Retailer_ID`) REFERENCES `Retailer` (`Retailer_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Document`
--

LOCK TABLES `Document` WRITE;
/*!40000 ALTER TABLE `Document` DISABLE KEYS */;
INSERT INTO `Document` VALUES (5,'License_v61.pdf'),(6,'License_v43.pdf'),(6,'License_v59.pdf'),(6,'License_v92.pdf'),(6,'License_v98.pdf'),(7,'License_v83.pdf'),(8,'License_v90.pdf'),(9,'License_v13.pdf'),(9,'License_v30.pdf'),(11,'License_v1.pdf'),(14,'License_v39.pdf'),(15,'License_v31.pdf'),(16,'License_v58.pdf'),(17,'License_v9.pdf'),(19,'License_v28.pdf'),(21,'License_v51.pdf'),(21,'License_v87.pdf'),(22,'License_v68.pdf'),(23,'License_v40.pdf'),(26,'License_v67.pdf'),(27,'License_v81.pdf'),(28,'License_v100.pdf'),(28,'License_v50.pdf'),(28,'License_v64.pdf'),(31,'License_v22.pdf'),(32,'License_v62.pdf'),(32,'License_v78.pdf'),(33,'License_v15.pdf'),(34,'License_v60.pdf'),(34,'License_v79.pdf'),(36,'License_v14.pdf'),(36,'License_v57.pdf'),(36,'License_v96.pdf'),(37,'License_v35.pdf'),(37,'License_v75.pdf'),(37,'License_v91.pdf'),(41,'License_v10.pdf'),(42,'License_v88.pdf'),(43,'License_v21.pdf'),(43,'License_v37.pdf'),(45,'License_v2.pdf'),(46,'License_v20.pdf'),(46,'License_v24.pdf'),(46,'License_v27.pdf'),(47,'License_v99.pdf'),(48,'License_v56.pdf'),(49,'License_v47.pdf'),(49,'License_v77.pdf'),(50,'License_v25.pdf'),(50,'License_v80.pdf'),(52,'License_v63.pdf'),(53,'License_v65.pdf'),(53,'License_v85.pdf'),(54,'License_v94.pdf'),(55,'License_v32.pdf'),(59,'License_v53.pdf'),(60,'License_v49.pdf'),(60,'License_v73.pdf'),(62,'License_v45.pdf'),(62,'License_v52.pdf'),(62,'License_v66.pdf'),(65,'License_v29.pdf'),(68,'License_v72.pdf'),(69,'License_v89.pdf'),(70,'License_v23.pdf'),(70,'License_v70.pdf'),(73,'License_v12.pdf'),(73,'License_v26.pdf'),(73,'License_v69.pdf'),(76,'License_v55.pdf'),(77,'License_v7.pdf'),(77,'License_v95.pdf'),(78,'License_v11.pdf'),(79,'License_v33.pdf'),(79,'License_v54.pdf'),(81,'License_v93.pdf'),(84,'License_v18.pdf'),(84,'License_v4.pdf'),(84,'License_v44.pdf'),(84,'License_v5.pdf'),(86,'License_v38.pdf'),(87,'License_v17.pdf'),(87,'License_v46.pdf'),(88,'License_v42.pdf'),(89,'License_v41.pdf'),(89,'License_v84.pdf'),(91,'License_v34.pdf'),(91,'License_v6.pdf'),(93,'License_v71.pdf'),(93,'License_v74.pdf'),(93,'License_v76.pdf'),(94,'License_v8.pdf'),(95,'License_v3.pdf'),(95,'License_v82.pdf'),(96,'License_v48.pdf'),(97,'License_v86.pdf'),(98,'License_v16.pdf'),(98,'License_v19.pdf'),(98,'License_v97.pdf'),(100,'License_v36.pdf');
/*!40000 ALTER TABLE `Document` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Inventory_Transaction`
--

DROP TABLE IF EXISTS `Inventory_Transaction`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Inventory_Transaction` (
  `Trans_ID` int NOT NULL AUTO_INCREMENT,
  `Batch_ID` int NOT NULL,
  `Ware_ID` int NOT NULL,
  `Change_Type` enum('IN','OUT','ADJUSTMENT') NOT NULL,
  `Quantity` int NOT NULL,
  `Trans_Date` datetime DEFAULT CURRENT_TIMESTAMP,
  PRIMARY KEY (`Trans_ID`),
  KEY `Batch_ID` (`Batch_ID`),
  KEY `Ware_ID` (`Ware_ID`),
  CONSTRAINT `inventory_transaction_ibfk_1` FOREIGN KEY (`Batch_ID`) REFERENCES `Batch` (`Batch_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `inventory_transaction_ibfk_2` FOREIGN KEY (`Ware_ID`) REFERENCES `Warehouse` (`Ware_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Inventory_Transaction`
--

LOCK TABLES `Inventory_Transaction` WRITE;
/*!40000 ALTER TABLE `Inventory_Transaction` DISABLE KEYS */;
INSERT INTO `Inventory_Transaction` VALUES (1,8,62,'ADJUSTMENT',28,'2026-02-18 14:31:17'),(2,16,21,'ADJUSTMENT',6,'2026-02-18 14:31:17'),(3,43,93,'OUT',22,'2026-02-18 14:31:17'),(4,33,99,'ADJUSTMENT',14,'2026-02-18 14:31:17'),(5,87,54,'OUT',34,'2026-02-18 14:31:17'),(6,9,77,'ADJUSTMENT',7,'2026-02-18 14:31:17'),(7,55,53,'IN',30,'2026-02-18 14:31:17'),(8,60,79,'OUT',20,'2026-02-18 14:31:17'),(9,29,92,'IN',3,'2026-02-18 14:31:17'),(10,89,11,'IN',34,'2026-02-18 14:31:17'),(11,73,37,'ADJUSTMENT',8,'2026-02-18 14:31:17'),(12,97,63,'ADJUSTMENT',37,'2026-02-18 14:31:17'),(13,30,34,'OUT',18,'2026-02-18 14:31:17'),(14,28,87,'IN',40,'2026-02-18 14:31:17'),(15,19,37,'OUT',31,'2026-02-18 14:31:17'),(16,68,28,'IN',15,'2026-02-18 14:31:17'),(17,80,49,'ADJUSTMENT',29,'2026-02-18 14:31:17'),(18,11,78,'IN',50,'2026-02-18 14:31:17'),(19,25,26,'ADJUSTMENT',14,'2026-02-18 14:31:17'),(20,43,18,'IN',37,'2026-02-18 14:31:17'),(21,49,21,'OUT',4,'2026-02-18 14:31:17'),(22,26,73,'ADJUSTMENT',39,'2026-02-18 14:31:17'),(23,82,17,'OUT',26,'2026-02-18 14:31:17'),(24,79,8,'ADJUSTMENT',23,'2026-02-18 14:31:17'),(25,7,84,'IN',49,'2026-02-18 14:31:17'),(26,77,28,'IN',24,'2026-02-18 14:31:17'),(27,97,3,'OUT',1,'2026-02-18 14:31:17'),(28,1,43,'IN',29,'2026-02-18 14:31:17'),(29,34,18,'IN',26,'2026-02-18 14:31:17'),(30,37,24,'ADJUSTMENT',31,'2026-02-18 14:31:17'),(31,44,34,'OUT',38,'2026-02-18 14:31:17'),(32,10,65,'OUT',13,'2026-02-18 14:31:17'),(33,52,6,'ADJUSTMENT',43,'2026-02-18 14:31:17'),(34,10,67,'OUT',42,'2026-02-18 14:31:17'),(35,6,92,'IN',11,'2026-02-18 14:31:17'),(36,71,83,'ADJUSTMENT',16,'2026-02-18 14:31:17'),(37,20,69,'ADJUSTMENT',10,'2026-02-18 14:31:17'),(38,50,65,'OUT',19,'2026-02-18 14:31:17'),(39,61,81,'IN',8,'2026-02-18 14:31:17'),(40,68,83,'OUT',44,'2026-02-18 14:31:17'),(41,87,18,'IN',5,'2026-02-18 14:31:17'),(42,31,88,'ADJUSTMENT',42,'2026-02-18 14:31:17'),(43,93,42,'ADJUSTMENT',39,'2026-02-18 14:31:17'),(44,26,33,'ADJUSTMENT',5,'2026-02-18 14:31:17'),(45,92,48,'ADJUSTMENT',34,'2026-02-18 14:31:17'),(46,89,8,'IN',17,'2026-02-18 14:31:17'),(47,45,41,'IN',1,'2026-02-18 14:31:17'),(48,49,19,'OUT',48,'2026-02-18 14:31:17'),(49,12,81,'OUT',13,'2026-02-18 14:31:17'),(50,62,90,'ADJUSTMENT',27,'2026-02-18 14:31:17'),(51,11,50,'OUT',2,'2026-02-18 14:31:17'),(52,33,76,'ADJUSTMENT',30,'2026-02-18 14:31:17'),(53,75,20,'IN',27,'2026-02-18 14:31:17'),(54,48,17,'OUT',46,'2026-02-18 14:31:17'),(55,23,39,'ADJUSTMENT',15,'2026-02-18 14:31:17'),(56,52,60,'IN',11,'2026-02-18 14:31:17'),(57,18,43,'OUT',17,'2026-02-18 14:31:17'),(58,81,49,'OUT',1,'2026-02-18 14:31:17'),(59,33,18,'IN',44,'2026-02-18 14:31:17'),(60,51,39,'IN',19,'2026-02-18 14:31:17'),(61,54,62,'IN',17,'2026-02-18 14:31:17'),(62,18,54,'IN',31,'2026-02-18 14:31:17'),(63,55,99,'ADJUSTMENT',15,'2026-02-18 14:31:17'),(64,8,13,'IN',43,'2026-02-18 14:31:17'),(65,72,19,'IN',32,'2026-02-18 14:31:17'),(66,100,26,'OUT',30,'2026-02-18 14:31:17'),(67,12,50,'ADJUSTMENT',19,'2026-02-18 14:31:17'),(68,40,76,'OUT',21,'2026-02-18 14:31:17'),(69,37,40,'OUT',47,'2026-02-18 14:31:17'),(70,95,79,'IN',31,'2026-02-18 14:31:17'),(71,99,61,'ADJUSTMENT',31,'2026-02-18 14:31:17'),(72,12,65,'IN',30,'2026-02-18 14:31:17'),(73,44,10,'ADJUSTMENT',18,'2026-02-18 14:31:17'),(74,1,99,'OUT',4,'2026-02-18 14:31:17'),(75,82,13,'OUT',39,'2026-02-18 14:31:17'),(76,71,72,'ADJUSTMENT',19,'2026-02-18 14:31:17'),(77,77,50,'OUT',42,'2026-02-18 14:31:17'),(78,65,15,'ADJUSTMENT',7,'2026-02-18 14:31:17'),(79,77,27,'ADJUSTMENT',37,'2026-02-18 14:31:17'),(80,83,48,'ADJUSTMENT',47,'2026-02-18 14:31:17'),(81,79,29,'ADJUSTMENT',17,'2026-02-18 14:31:17'),(82,87,18,'OUT',50,'2026-02-18 14:31:17'),(83,20,79,'ADJUSTMENT',9,'2026-02-18 14:31:17'),(84,35,73,'OUT',9,'2026-02-18 14:31:17'),(85,46,51,'ADJUSTMENT',34,'2026-02-18 14:31:17'),(86,93,37,'IN',9,'2026-02-18 14:31:17'),(87,95,57,'ADJUSTMENT',30,'2026-02-18 14:31:17'),(88,34,80,'IN',7,'2026-02-18 14:31:17'),(89,60,13,'OUT',30,'2026-02-18 14:31:17'),(90,16,17,'IN',18,'2026-02-18 14:31:17'),(91,99,92,'ADJUSTMENT',14,'2026-02-18 14:31:17'),(92,50,45,'OUT',26,'2026-02-18 14:31:17'),(93,11,49,'OUT',38,'2026-02-18 14:31:17'),(94,5,50,'OUT',41,'2026-02-18 14:31:17'),(95,3,31,'IN',34,'2026-02-18 14:31:17'),(96,53,14,'OUT',49,'2026-02-18 14:31:17'),(97,64,12,'IN',10,'2026-02-18 14:31:17'),(98,81,1,'ADJUSTMENT',6,'2026-02-18 14:31:17'),(99,19,97,'OUT',2,'2026-02-18 14:31:17'),(100,85,86,'OUT',45,'2026-02-18 14:31:17');
/*!40000 ALTER TABLE `Inventory_Transaction` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Order_Items`
--

DROP TABLE IF EXISTS `Order_Items`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Order_Items` (
  `Order_ID` int NOT NULL,
  `Batch_ID` int NOT NULL,
  `Quantity` int NOT NULL,
  `Price` decimal(10,2) NOT NULL,
  PRIMARY KEY (`Order_ID`,`Batch_ID`),
  KEY `Batch_ID` (`Batch_ID`),
  CONSTRAINT `order_items_ibfk_1` FOREIGN KEY (`Order_ID`) REFERENCES `Orders` (`Order_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `order_items_ibfk_2` FOREIGN KEY (`Batch_ID`) REFERENCES `Batch` (`Batch_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Order_Items`
--

LOCK TABLES `Order_Items` WRITE;
/*!40000 ALTER TABLE `Order_Items` DISABLE KEYS */;
INSERT INTO `Order_Items` VALUES (1,78,7,89.79),(2,11,3,171.71),(3,38,7,77.68),(4,70,7,112.92),(5,18,6,75.83),(6,45,5,183.25),(7,49,2,145.14),(8,83,7,138.85),(9,30,8,164.22),(10,47,9,152.61),(11,99,10,61.56),(12,10,2,22.90),(13,51,5,38.79),(14,5,10,152.66),(15,79,4,23.79),(16,46,8,197.10),(17,82,7,121.44),(18,31,5,70.56),(19,74,4,164.83),(20,11,1,79.63),(21,1,7,55.87),(22,28,8,132.18),(23,47,6,190.83),(24,85,2,134.40),(25,76,3,24.81),(26,41,6,71.11),(27,23,8,175.46),(28,10,7,144.25),(29,26,1,115.90),(30,5,9,54.84),(31,74,7,111.47),(32,44,7,82.61),(33,92,4,54.01),(34,41,5,98.02),(35,76,6,47.33),(36,80,3,21.87),(37,50,7,84.98),(38,9,1,134.03),(39,100,3,26.55),(40,3,10,187.84),(41,50,2,84.79),(42,84,9,120.09),(43,63,8,159.15),(44,24,4,115.60),(45,38,4,199.90),(46,69,2,170.52),(47,53,5,156.97),(48,99,5,83.83),(49,48,3,89.42),(50,86,9,36.91),(51,30,10,42.18),(52,3,2,87.87),(53,3,2,36.59),(54,28,10,131.31),(55,18,1,191.07),(56,45,4,187.33),(57,25,7,108.94),(58,38,10,165.45),(59,86,7,90.78),(60,81,6,173.08),(61,72,6,60.69),(62,43,5,130.49),(63,8,3,63.67),(64,50,5,125.18),(65,88,10,57.18),(66,97,4,31.82),(67,43,2,176.41),(68,14,2,133.51),(69,87,2,96.82),(70,55,7,37.38),(71,100,3,152.64),(72,26,5,148.60),(73,7,8,49.47),(74,16,2,115.32),(75,52,4,116.12),(76,49,2,144.23),(77,90,9,94.46),(78,47,5,48.40),(79,4,6,147.72),(80,10,10,151.73),(81,1,8,153.83),(82,34,4,60.79),(83,80,10,168.28),(84,30,6,31.31),(85,88,9,103.27),(86,46,1,197.10),(87,53,1,75.01),(88,99,7,70.93),(89,93,2,26.17),(90,73,6,157.69),(91,86,6,132.42),(92,65,6,185.70),(93,42,9,158.69),(94,3,5,178.00),(95,34,5,106.53),(96,99,1,143.20),(97,85,7,69.31),(98,29,4,189.84),(99,91,9,34.39),(100,26,2,49.68);
/*!40000 ALTER TABLE `Order_Items` ENABLE KEYS */;
UNLOCK TABLES;
/*!50003 SET @saved_cs_client      = @@character_set_client */ ;
/*!50003 SET @saved_cs_results     = @@character_set_results */ ;
/*!50003 SET @saved_col_connection = @@collation_connection */ ;
/*!50003 SET character_set_client  = utf8mb4 */ ;
/*!50003 SET character_set_results = utf8mb4 */ ;
/*!50003 SET collation_connection  = utf8mb4_0900_ai_ci */ ;
/*!50003 SET @saved_sql_mode       = @@sql_mode */ ;
/*!50003 SET sql_mode              = 'ONLY_FULL_GROUP_BY,STRICT_TRANS_TABLES,NO_ZERO_IN_DATE,NO_ZERO_DATE,ERROR_FOR_DIVISION_BY_ZERO,NO_ENGINE_SUBSTITUTION' */ ;
DELIMITER ;;
/*!50003 CREATE*/ /*!50017 DEFINER=`root`@`localhost`*/ /*!50003 TRIGGER `deduct_inventory_after_order` AFTER INSERT ON `order_items` FOR EACH ROW BEGIN
    UPDATE Batch
    SET Quantity = Quantity - NEW.Quantity
    WHERE Batch_ID = NEW.Batch_ID;
END */;;
DELIMITER ;
/*!50003 SET sql_mode              = @saved_sql_mode */ ;
/*!50003 SET character_set_client  = @saved_cs_client */ ;
/*!50003 SET character_set_results = @saved_cs_results */ ;
/*!50003 SET collation_connection  = @saved_col_connection */ ;
/*!50003 SET @saved_cs_client      = @@character_set_client */ ;
/*!50003 SET @saved_cs_results     = @@character_set_results */ ;
/*!50003 SET @saved_col_connection = @@collation_connection */ ;
/*!50003 SET character_set_client  = utf8mb4 */ ;
/*!50003 SET character_set_results = utf8mb4 */ ;
/*!50003 SET collation_connection  = utf8mb4_0900_ai_ci */ ;
/*!50003 SET @saved_sql_mode       = @@sql_mode */ ;
/*!50003 SET sql_mode              = 'ONLY_FULL_GROUP_BY,STRICT_TRANS_TABLES,NO_ZERO_IN_DATE,NO_ZERO_DATE,ERROR_FOR_DIVISION_BY_ZERO,NO_ENGINE_SUBSTITUTION' */ ;
DELIMITER ;;
/*!50003 CREATE*/ /*!50017 DEFINER=`root`@`localhost`*/ /*!50003 TRIGGER `sync_retailer_stock_after_order` AFTER INSERT ON `order_items` FOR EACH ROW BEGIN
    DECLARE v_retailer_id INT;
    
    -- Get the Retailer_ID associated with this order
    SELECT Retailer_ID INTO v_retailer_id 
    FROM Orders WHERE Order_ID = NEW.Order_ID;

    -- Update retailer inventory or insert if it's a new product for them
    INSERT INTO Retailer_Inventory (Retailer_ID, Batch_ID, Quantity)
    VALUES (v_retailer_id, NEW.Batch_ID, NEW.Quantity)
    ON DUPLICATE KEY UPDATE Quantity = Quantity + NEW.Quantity;
END */;;
DELIMITER ;
/*!50003 SET sql_mode              = @saved_sql_mode */ ;
/*!50003 SET character_set_client  = @saved_cs_client */ ;
/*!50003 SET character_set_results = @saved_cs_results */ ;
/*!50003 SET collation_connection  = @saved_col_connection */ ;

--
-- Table structure for table `Orders`
--

DROP TABLE IF EXISTS `Orders`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Orders` (
  `Order_ID` int NOT NULL AUTO_INCREMENT,
  `Cust_ID` int NOT NULL,
  `Retailer_ID` int NOT NULL,
  `Order_Date` datetime DEFAULT CURRENT_TIMESTAMP,
  `Total_Amount` decimal(12,2) NOT NULL,
  `Order_Status` enum('Pending','Confirmed','Shipped','Delivered','Cancelled') DEFAULT 'Pending',
  `Created_At` datetime DEFAULT CURRENT_TIMESTAMP,
  `Updated_At` datetime DEFAULT CURRENT_TIMESTAMP ON UPDATE CURRENT_TIMESTAMP,
  PRIMARY KEY (`Order_ID`),
  KEY `Cust_ID` (`Cust_ID`),
  KEY `Retailer_ID` (`Retailer_ID`),
  CONSTRAINT `orders_ibfk_1` FOREIGN KEY (`Cust_ID`) REFERENCES `Customer` (`Cust_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `orders_ibfk_2` FOREIGN KEY (`Retailer_ID`) REFERENCES `Retailer` (`Retailer_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Orders`
--

LOCK TABLES `Orders` WRITE;
/*!40000 ALTER TABLE `Orders` DISABLE KEYS */;
INSERT INTO `Orders` VALUES (1,32,53,'2026-02-18 14:31:17',3853.39,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(2,50,52,'2026-02-18 14:31:17',3125.16,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(3,58,15,'2026-02-18 14:31:17',1944.72,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(4,75,73,'2026-02-18 14:31:17',4433.81,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(5,85,35,'2026-02-18 14:31:17',2052.87,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(6,90,97,'2026-02-18 14:31:17',1243.36,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(7,21,22,'2026-02-18 14:31:17',4555.64,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(8,94,34,'2026-02-18 14:31:17',940.40,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(9,87,23,'2026-02-18 14:31:17',3466.52,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(10,16,94,'2026-02-18 14:31:17',4325.54,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(11,56,65,'2026-02-18 14:31:17',1975.95,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(12,24,21,'2026-02-18 14:31:17',3232.68,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(13,12,63,'2026-02-18 14:31:17',3856.79,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(14,12,37,'2026-02-18 14:31:17',2649.39,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(15,49,30,'2026-02-18 14:31:17',4765.77,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(16,80,10,'2026-02-18 14:31:17',620.33,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(17,71,47,'2026-02-18 14:31:17',3595.61,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(18,51,4,'2026-02-18 14:31:17',1435.79,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(19,58,25,'2026-02-18 14:31:17',2622.55,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(20,95,49,'2026-02-18 14:31:17',3456.63,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(21,53,92,'2026-02-18 14:31:17',2576.49,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(22,96,81,'2026-02-18 14:31:17',1325.89,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(23,55,72,'2026-02-18 14:31:17',219.55,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(24,35,82,'2026-02-18 14:31:17',117.52,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(25,73,73,'2026-02-18 14:31:17',3402.77,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(26,86,27,'2026-02-18 14:31:17',1643.96,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(27,6,75,'2026-02-18 14:31:17',2415.55,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(28,84,86,'2026-02-18 14:31:17',1602.92,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(29,71,73,'2026-02-18 14:31:17',1244.64,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(30,13,27,'2026-02-18 14:31:17',3229.50,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(31,11,40,'2026-02-18 14:31:17',136.43,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(32,65,20,'2026-02-18 14:31:17',322.08,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(33,75,43,'2026-02-18 14:31:17',4063.91,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(34,84,86,'2026-02-18 14:31:17',3386.97,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(35,94,22,'2026-02-18 14:31:17',258.04,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(36,99,35,'2026-02-18 14:31:17',3974.70,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(37,63,20,'2026-02-18 14:31:17',2656.66,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(38,97,72,'2026-02-18 14:31:17',2898.06,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(39,72,66,'2026-02-18 14:31:17',2272.04,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(40,61,90,'2026-02-18 14:31:17',4609.37,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(41,50,93,'2026-02-18 14:31:17',1921.54,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(42,33,79,'2026-02-18 14:31:17',1735.46,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(43,32,84,'2026-02-18 14:31:17',4031.18,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(44,25,64,'2026-02-18 14:31:17',2814.86,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(45,88,9,'2026-02-18 14:31:17',2529.15,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(46,7,13,'2026-02-18 14:31:17',4893.90,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(47,32,13,'2026-02-18 14:31:17',3366.16,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(48,78,72,'2026-02-18 14:31:17',2268.82,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(49,21,5,'2026-02-18 14:31:17',3181.85,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(50,83,34,'2026-02-18 14:31:17',2464.68,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(51,65,60,'2026-02-18 14:31:17',1244.99,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(52,27,8,'2026-02-18 14:31:17',2962.61,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(53,49,80,'2026-02-18 14:31:17',1993.39,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(54,75,98,'2026-02-18 14:31:17',2778.55,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(55,59,95,'2026-02-18 14:31:17',3023.07,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(56,43,4,'2026-02-18 14:31:17',1696.73,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(57,77,88,'2026-02-18 14:31:17',4252.13,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(58,93,64,'2026-02-18 14:31:17',329.28,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(59,23,78,'2026-02-18 14:31:17',1030.60,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(60,78,37,'2026-02-18 14:31:17',690.65,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(61,11,52,'2026-02-18 14:31:17',4308.63,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(62,82,95,'2026-02-18 14:31:17',1563.46,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(63,30,41,'2026-02-18 14:31:17',2818.40,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(64,86,78,'2026-02-18 14:31:17',4187.01,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(65,39,35,'2026-02-18 14:31:17',1615.66,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(66,35,93,'2026-02-18 14:31:17',2311.76,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(67,93,23,'2026-02-18 14:31:17',3970.58,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(68,27,96,'2026-02-18 14:31:17',1976.41,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(69,42,29,'2026-02-18 14:31:17',2531.14,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(70,35,8,'2026-02-18 14:31:17',4701.57,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(71,40,7,'2026-02-18 14:31:17',150.42,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(72,11,35,'2026-02-18 14:31:17',4691.45,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(73,17,3,'2026-02-18 14:31:17',3211.60,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(74,28,97,'2026-02-18 14:31:17',1473.12,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(75,51,86,'2026-02-18 14:31:17',1773.63,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(76,78,60,'2026-02-18 14:31:17',158.58,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(77,2,70,'2026-02-18 14:31:17',3257.63,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(78,84,58,'2026-02-18 14:31:17',4260.18,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(79,59,99,'2026-02-18 14:31:17',2069.86,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(80,26,2,'2026-02-18 14:31:17',1476.31,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(81,67,78,'2026-02-18 14:31:17',2902.48,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(82,84,18,'2026-02-18 14:31:17',791.03,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(83,42,64,'2026-02-18 14:31:17',452.58,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(84,27,55,'2026-02-18 14:31:17',767.78,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(85,98,54,'2026-02-18 14:31:17',4132.71,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(86,77,87,'2026-02-18 14:31:17',4781.45,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(87,24,2,'2026-02-18 14:31:17',4521.31,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(88,78,86,'2026-02-18 14:31:17',3706.51,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(89,35,73,'2026-02-18 14:31:17',256.09,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(90,71,30,'2026-02-18 14:31:17',4605.54,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(91,3,91,'2026-02-18 14:31:17',3318.56,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(92,3,94,'2026-02-18 14:31:17',4377.87,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(93,93,21,'2026-02-18 14:31:17',1221.72,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(94,26,68,'2026-02-18 14:31:17',1996.91,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(95,39,98,'2026-02-18 14:31:17',496.87,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(96,17,89,'2026-02-18 14:31:17',1869.93,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(97,20,26,'2026-02-18 14:31:17',116.60,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(98,70,74,'2026-02-18 14:31:17',1610.94,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(99,24,55,'2026-02-18 14:31:17',2188.68,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17'),(100,16,84,'2026-02-18 14:31:17',4368.77,'Confirmed','2026-02-18 14:31:17','2026-02-18 14:31:17');
/*!40000 ALTER TABLE `Orders` ENABLE KEYS */;
UNLOCK TABLES;
/*!50003 SET @saved_cs_client      = @@character_set_client */ ;
/*!50003 SET @saved_cs_results     = @@character_set_results */ ;
/*!50003 SET @saved_col_connection = @@collation_connection */ ;
/*!50003 SET character_set_client  = utf8mb4 */ ;
/*!50003 SET character_set_results = utf8mb4 */ ;
/*!50003 SET collation_connection  = utf8mb4_0900_ai_ci */ ;
/*!50003 SET @saved_sql_mode       = @@sql_mode */ ;
/*!50003 SET sql_mode              = 'ONLY_FULL_GROUP_BY,STRICT_TRANS_TABLES,NO_ZERO_IN_DATE,NO_ZERO_DATE,ERROR_FOR_DIVISION_BY_ZERO,NO_ENGINE_SUBSTITUTION' */ ;
DELIMITER ;;
/*!50003 CREATE*/ /*!50017 DEFINER=`root`@`localhost`*/ /*!50003 TRIGGER `update_debt_after_order` AFTER INSERT ON `orders` FOR EACH ROW BEGIN
    UPDATE Retailer
    SET Curr_Debt = Curr_Debt + NEW.Total_Amount
    WHERE Retailer_ID = NEW.Retailer_ID;
END */;;
DELIMITER ;
/*!50003 SET sql_mode              = @saved_sql_mode */ ;
/*!50003 SET character_set_client  = @saved_cs_client */ ;
/*!50003 SET character_set_results = @saved_cs_results */ ;
/*!50003 SET collation_connection  = @saved_col_connection */ ;

--
-- Table structure for table `Payment`
--

DROP TABLE IF EXISTS `Payment`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Payment` (
  `Pay_ID` int NOT NULL AUTO_INCREMENT,
  `Cust_ID` int NOT NULL,
  `Retailer_ID` int NOT NULL,
  `Amount` decimal(12,2) NOT NULL,
  `Payment_Date` datetime DEFAULT CURRENT_TIMESTAMP,
  `Order_ID` int NOT NULL,
  `Payment_Status` enum('Pending','Completed','Failed','Refunded') DEFAULT 'Pending',
  PRIMARY KEY (`Pay_ID`),
  KEY `Cust_ID` (`Cust_ID`),
  KEY `Retailer_ID` (`Retailer_ID`),
  KEY `fk_payment_order` (`Order_ID`),
  CONSTRAINT `fk_payment_order` FOREIGN KEY (`Order_ID`) REFERENCES `Orders` (`Order_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `payment_ibfk_1` FOREIGN KEY (`Cust_ID`) REFERENCES `Customer` (`Cust_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `payment_ibfk_2` FOREIGN KEY (`Retailer_ID`) REFERENCES `Retailer` (`Retailer_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Payment`
--

LOCK TABLES `Payment` WRITE;
/*!40000 ALTER TABLE `Payment` DISABLE KEYS */;
INSERT INTO `Payment` VALUES (1,89,43,970.25,'2026-02-18 14:31:17',1,'Completed'),(2,13,16,260.10,'2026-02-18 14:31:17',2,'Completed'),(3,38,63,987.45,'2026-02-18 14:31:17',3,'Completed'),(4,74,94,635.24,'2026-02-18 14:31:17',4,'Completed'),(5,82,14,582.98,'2026-02-18 14:31:17',5,'Completed'),(6,79,6,248.91,'2026-02-18 14:31:17',6,'Completed'),(7,68,20,599.11,'2026-02-18 14:31:17',7,'Completed'),(8,10,53,817.79,'2026-02-18 14:31:17',8,'Completed'),(9,73,91,460.59,'2026-02-18 14:31:17',9,'Completed'),(10,1,52,232.05,'2026-02-18 14:31:17',10,'Completed'),(11,44,100,103.63,'2026-02-18 14:31:17',11,'Completed'),(12,79,29,628.86,'2026-02-18 14:31:17',12,'Completed'),(13,38,60,482.54,'2026-02-18 14:31:17',13,'Completed'),(14,86,22,884.14,'2026-02-18 14:31:17',14,'Completed'),(15,73,25,358.66,'2026-02-18 14:31:17',15,'Completed'),(16,26,35,115.64,'2026-02-18 14:31:17',16,'Completed'),(17,10,14,847.83,'2026-02-18 14:31:17',17,'Completed'),(18,80,74,464.43,'2026-02-18 14:31:17',18,'Completed'),(19,35,19,882.26,'2026-02-18 14:31:17',19,'Completed'),(20,45,68,840.65,'2026-02-18 14:31:17',20,'Completed'),(21,20,71,320.60,'2026-02-18 14:31:17',21,'Completed'),(22,24,83,111.49,'2026-02-18 14:31:17',22,'Completed'),(23,40,18,952.92,'2026-02-18 14:31:17',23,'Completed'),(24,24,91,114.88,'2026-02-18 14:31:17',24,'Completed'),(25,11,7,453.50,'2026-02-18 14:31:17',25,'Completed'),(26,91,48,436.65,'2026-02-18 14:31:17',26,'Completed'),(27,22,1,291.99,'2026-02-18 14:31:17',27,'Completed'),(28,35,57,750.90,'2026-02-18 14:31:17',28,'Completed'),(29,3,28,897.99,'2026-02-18 14:31:17',29,'Completed'),(30,14,69,635.59,'2026-02-18 14:31:17',30,'Completed'),(31,28,39,859.81,'2026-02-18 14:31:17',31,'Completed'),(32,27,36,251.76,'2026-02-18 14:31:17',32,'Completed'),(33,72,79,156.49,'2026-02-18 14:31:17',33,'Completed'),(34,68,28,840.06,'2026-02-18 14:31:17',34,'Completed'),(35,66,96,815.08,'2026-02-18 14:31:17',35,'Completed'),(36,40,87,321.85,'2026-02-18 14:31:17',36,'Completed'),(37,69,36,187.01,'2026-02-18 14:31:17',37,'Completed'),(38,91,73,761.17,'2026-02-18 14:31:17',38,'Completed'),(39,60,99,405.40,'2026-02-18 14:31:17',39,'Completed'),(40,92,18,596.32,'2026-02-18 14:31:17',40,'Completed'),(41,94,18,557.67,'2026-02-18 14:31:17',41,'Completed'),(42,9,40,572.17,'2026-02-18 14:31:17',42,'Completed'),(43,62,48,957.41,'2026-02-18 14:31:17',43,'Completed'),(44,33,4,214.40,'2026-02-18 14:31:17',44,'Completed'),(45,22,74,395.44,'2026-02-18 14:31:17',45,'Completed'),(46,26,26,815.33,'2026-02-18 14:31:17',46,'Completed'),(47,5,9,887.89,'2026-02-18 14:31:17',47,'Completed'),(48,12,60,977.73,'2026-02-18 14:31:17',48,'Completed'),(49,62,16,438.23,'2026-02-18 14:31:17',49,'Completed'),(50,27,68,916.59,'2026-02-18 14:31:17',50,'Completed'),(51,76,99,627.97,'2026-02-18 14:31:17',51,'Completed'),(52,82,37,272.70,'2026-02-18 14:31:17',52,'Completed'),(53,30,54,952.07,'2026-02-18 14:31:17',53,'Completed'),(54,18,22,368.26,'2026-02-18 14:31:17',54,'Completed'),(55,19,41,711.53,'2026-02-18 14:31:17',55,'Completed'),(56,21,75,183.81,'2026-02-18 14:31:17',56,'Completed'),(57,46,83,207.81,'2026-02-18 14:31:17',57,'Completed'),(58,47,79,524.04,'2026-02-18 14:31:17',58,'Completed'),(59,23,68,340.41,'2026-02-18 14:31:17',59,'Completed'),(60,17,87,849.08,'2026-02-18 14:31:17',60,'Completed'),(61,92,91,268.54,'2026-02-18 14:31:17',61,'Completed'),(62,16,27,542.88,'2026-02-18 14:31:17',62,'Completed'),(63,52,28,335.11,'2026-02-18 14:31:17',63,'Completed'),(64,58,11,803.86,'2026-02-18 14:31:17',64,'Completed'),(65,29,53,199.95,'2026-02-18 14:31:17',65,'Completed'),(66,95,32,810.19,'2026-02-18 14:31:17',66,'Completed'),(67,33,51,422.87,'2026-02-18 14:31:17',67,'Completed'),(68,37,5,805.15,'2026-02-18 14:31:17',68,'Completed'),(69,90,82,257.83,'2026-02-18 14:31:17',69,'Completed'),(70,71,58,453.72,'2026-02-18 14:31:17',70,'Completed'),(71,13,17,480.52,'2026-02-18 14:31:17',71,'Completed'),(72,61,71,475.43,'2026-02-18 14:31:17',72,'Completed'),(73,5,42,732.40,'2026-02-18 14:31:17',73,'Completed'),(74,46,49,444.16,'2026-02-18 14:31:17',74,'Completed'),(75,49,52,822.47,'2026-02-18 14:31:17',75,'Completed'),(76,42,20,556.04,'2026-02-18 14:31:17',76,'Completed'),(77,33,51,867.86,'2026-02-18 14:31:17',77,'Completed'),(78,72,1,626.70,'2026-02-18 14:31:17',78,'Completed'),(79,89,75,833.88,'2026-02-18 14:31:17',79,'Completed'),(80,15,82,295.84,'2026-02-18 14:31:17',80,'Completed'),(81,49,76,549.01,'2026-02-18 14:31:17',81,'Completed'),(82,86,83,977.27,'2026-02-18 14:31:17',82,'Completed'),(83,32,24,466.98,'2026-02-18 14:31:17',83,'Completed'),(84,42,66,442.92,'2026-02-18 14:31:17',84,'Completed'),(85,81,42,987.63,'2026-02-18 14:31:17',85,'Completed'),(86,52,91,901.26,'2026-02-18 14:31:17',86,'Completed'),(87,72,13,457.79,'2026-02-18 14:31:17',87,'Completed'),(88,88,98,489.71,'2026-02-18 14:31:17',88,'Completed'),(89,35,93,119.57,'2026-02-18 14:31:17',89,'Completed'),(90,62,63,948.14,'2026-02-18 14:31:17',90,'Completed'),(91,85,53,802.54,'2026-02-18 14:31:17',91,'Completed'),(92,88,78,360.35,'2026-02-18 14:31:17',92,'Completed'),(93,94,75,444.64,'2026-02-18 14:31:17',93,'Completed'),(94,83,55,480.12,'2026-02-18 14:31:17',94,'Completed'),(95,61,1,451.79,'2026-02-18 14:31:17',95,'Completed'),(96,34,80,532.95,'2026-02-18 14:31:17',96,'Completed'),(97,93,16,567.12,'2026-02-18 14:31:17',97,'Completed'),(98,50,6,179.64,'2026-02-18 14:31:17',98,'Completed'),(99,30,66,977.35,'2026-02-18 14:31:17',99,'Completed'),(100,46,57,688.09,'2026-02-18 14:31:17',100,'Completed');
/*!40000 ALTER TABLE `Payment` ENABLE KEYS */;
UNLOCK TABLES;
/*!50003 SET @saved_cs_client      = @@character_set_client */ ;
/*!50003 SET @saved_cs_results     = @@character_set_results */ ;
/*!50003 SET @saved_col_connection = @@collation_connection */ ;
/*!50003 SET character_set_client  = utf8mb4 */ ;
/*!50003 SET character_set_results = utf8mb4 */ ;
/*!50003 SET collation_connection  = utf8mb4_0900_ai_ci */ ;
/*!50003 SET @saved_sql_mode       = @@sql_mode */ ;
/*!50003 SET sql_mode              = 'ONLY_FULL_GROUP_BY,STRICT_TRANS_TABLES,NO_ZERO_IN_DATE,NO_ZERO_DATE,ERROR_FOR_DIVISION_BY_ZERO,NO_ENGINE_SUBSTITUTION' */ ;
DELIMITER ;;
/*!50003 CREATE*/ /*!50017 DEFINER=`root`@`localhost`*/ /*!50003 TRIGGER `reduce_debt_after_payment` AFTER INSERT ON `payment` FOR EACH ROW BEGIN
    IF NEW.Payment_Status = 'Completed' THEN
        UPDATE Retailer
        SET Curr_Debt = Curr_Debt - NEW.Amount
        WHERE Retailer_ID = NEW.Retailer_ID;
    END IF;
END */;;
DELIMITER ;
/*!50003 SET sql_mode              = @saved_sql_mode */ ;
/*!50003 SET character_set_client  = @saved_cs_client */ ;
/*!50003 SET character_set_results = @saved_cs_results */ ;
/*!50003 SET collation_connection  = @saved_col_connection */ ;

--
-- Table structure for table `Pool`
--

DROP TABLE IF EXISTS `Pool`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Pool` (
  `Pool_ID` int NOT NULL AUTO_INCREMENT,
  `Pincode` varchar(10) DEFAULT NULL,
  `Status` varchar(50) DEFAULT NULL,
  PRIMARY KEY (`Pool_ID`)
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Pool`
--

LOCK TABLES `Pool` WRITE;
/*!40000 ALTER TABLE `Pool` DISABLE KEYS */;
INSERT INTO `Pool` VALUES (1,'400001','Pending'),(2,'400002','Full'),(3,'400003','Pending'),(4,'400004','Pending'),(5,'400005','Active'),(6,'400006','Pending'),(7,'400007','Active'),(8,'400008','Full'),(9,'400009','Full'),(10,'400010','Full'),(11,'400011','Pending'),(12,'400012','Pending'),(13,'400013','Active'),(14,'400014','Full'),(15,'400015','Full'),(16,'400016','Full'),(17,'400017','Active'),(18,'400018','Pending'),(19,'400019','Full'),(20,'400020','Full'),(21,'400021','Pending'),(22,'400022','Active'),(23,'400023','Active'),(24,'400024','Full'),(25,'400025','Full'),(26,'400026','Active'),(27,'400027','Pending'),(28,'400028','Pending'),(29,'400029','Active'),(30,'400030','Active'),(31,'400031','Pending'),(32,'400032','Active'),(33,'400033','Pending'),(34,'400034','Full'),(35,'400035','Active'),(36,'400036','Active'),(37,'400037','Full'),(38,'400038','Active'),(39,'400039','Pending'),(40,'400040','Full'),(41,'400041','Pending'),(42,'400042','Active'),(43,'400043','Active'),(44,'400044','Full'),(45,'400045','Pending'),(46,'400046','Full'),(47,'400047','Full'),(48,'400048','Full'),(49,'400049','Pending'),(50,'400050','Full'),(51,'400051','Pending'),(52,'400052','Full'),(53,'400053','Full'),(54,'400054','Pending'),(55,'400055','Active'),(56,'400056','Active'),(57,'400057','Full'),(58,'400058','Active'),(59,'400059','Active'),(60,'400060','Active'),(61,'400061','Pending'),(62,'400062','Active'),(63,'400063','Active'),(64,'400064','Pending'),(65,'400065','Full'),(66,'400066','Full'),(67,'400067','Pending'),(68,'400068','Full'),(69,'400069','Active'),(70,'400070','Active'),(71,'400071','Pending'),(72,'400072','Full'),(73,'400073','Full'),(74,'400074','Full'),(75,'400075','Full'),(76,'400076','Active'),(77,'400077','Full'),(78,'400078','Full'),(79,'400079','Full'),(80,'400080','Full'),(81,'400081','Pending'),(82,'400082','Active'),(83,'400083','Pending'),(84,'400084','Pending'),(85,'400085','Full'),(86,'400086','Pending'),(87,'400087','Pending'),(88,'400088','Full'),(89,'400089','Active'),(90,'400090','Pending'),(91,'400091','Pending'),(92,'400092','Active'),(93,'400093','Pending'),(94,'400094','Full'),(95,'400095','Active'),(96,'400096','Full'),(97,'400097','Active'),(98,'400098','Pending'),(99,'400099','Full'),(100,'400100','Active');
/*!40000 ALTER TABLE `Pool` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Product`
--

DROP TABLE IF EXISTS `Product`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Product` (
  `Product_ID` int NOT NULL AUTO_INCREMENT,
  `Name` varchar(150) NOT NULL,
  `Category` varchar(100) DEFAULT NULL,
  `Base_Price` decimal(10,2) NOT NULL,
  PRIMARY KEY (`Product_ID`)
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Product`
--

LOCK TABLES `Product` WRITE;
/*!40000 ALTER TABLE `Product` DISABLE KEYS */;
INSERT INTO `Product` VALUES (1,'Product 1','Logistics',422.14),(2,'Product 2','Home Decor',267.43),(3,'Product 3','Office Supplies',316.80),(4,'Product 4','Home Decor',382.86),(5,'Product 5','Electronics',342.95),(6,'Product 6','Office Supplies',231.25),(7,'Product 7','Electronics',430.20),(8,'Product 8','Office Supplies',415.94),(9,'Product 9','Logistics',122.96),(10,'Product 10','Logistics',496.25),(11,'Product 11','Kitchenware',54.51),(12,'Product 12','Kitchenware',54.98),(13,'Product 13','Office Supplies',273.36),(14,'Product 14','Office Supplies',347.90),(15,'Product 15','Logistics',426.21),(16,'Product 16','Office Supplies',132.75),(17,'Product 17','Kitchenware',54.69),(18,'Product 18','Home Decor',367.39),(19,'Product 19','Electronics',206.08),(20,'Product 20','Kitchenware',86.43),(21,'Product 21','Kitchenware',176.78),(22,'Product 22','Electronics',87.76),(23,'Product 23','Electronics',113.24),(24,'Product 24','Electronics',309.41),(25,'Product 25','Logistics',120.36),(26,'Product 26','Logistics',408.41),(27,'Product 27','Logistics',288.43),(28,'Product 28','Home Decor',399.75),(29,'Product 29','Home Decor',92.01),(30,'Product 30','Home Decor',351.42),(31,'Product 31','Office Supplies',430.24),(32,'Product 32','Electronics',339.69),(33,'Product 33','Home Decor',217.40),(34,'Product 34','Home Decor',64.06),(35,'Product 35','Electronics',80.59),(36,'Product 36','Electronics',159.26),(37,'Product 37','Kitchenware',357.23),(38,'Product 38','Home Decor',131.71),(39,'Product 39','Kitchenware',436.77),(40,'Product 40','Logistics',236.79),(41,'Product 41','Kitchenware',306.57),(42,'Product 42','Kitchenware',483.69),(43,'Product 43','Kitchenware',227.14),(44,'Product 44','Electronics',321.51),(45,'Product 45','Office Supplies',293.37),(46,'Product 46','Kitchenware',128.47),(47,'Product 47','Home Decor',170.63),(48,'Product 48','Logistics',463.97),(49,'Product 49','Home Decor',272.66),(50,'Product 50','Electronics',229.12),(51,'Product 51','Office Supplies',365.26),(52,'Product 52','Home Decor',483.13),(53,'Product 53','Home Decor',155.90),(54,'Product 54','Home Decor',109.37),(55,'Product 55','Logistics',357.38),(56,'Product 56','Kitchenware',107.42),(57,'Product 57','Electronics',17.43),(58,'Product 58','Kitchenware',470.12),(59,'Product 59','Logistics',408.47),(60,'Product 60','Logistics',101.77),(61,'Product 61','Electronics',380.52),(62,'Product 62','Logistics',87.35),(63,'Product 63','Office Supplies',149.89),(64,'Product 64','Office Supplies',43.39),(65,'Product 65','Electronics',453.80),(66,'Product 66','Electronics',141.03),(67,'Product 67','Home Decor',434.08),(68,'Product 68','Home Decor',458.36),(69,'Product 69','Home Decor',281.62),(70,'Product 70','Electronics',484.93),(71,'Product 71','Electronics',236.64),(72,'Product 72','Electronics',118.61),(73,'Product 73','Office Supplies',499.09),(74,'Product 74','Logistics',361.46),(75,'Product 75','Office Supplies',96.97),(76,'Product 76','Office Supplies',122.35),(77,'Product 77','Home Decor',328.29),(78,'Product 78','Logistics',189.81),(79,'Product 79','Office Supplies',78.02),(80,'Product 80','Kitchenware',210.39),(81,'Product 81','Electronics',108.17),(82,'Product 82','Home Decor',297.24),(83,'Product 83','Logistics',465.76),(84,'Product 84','Logistics',130.86),(85,'Product 85','Kitchenware',10.84),(86,'Product 86','Office Supplies',229.28),(87,'Product 87','Kitchenware',279.31),(88,'Product 88','Home Decor',308.29),(89,'Product 89','Electronics',368.60),(90,'Product 90','Logistics',188.33),(91,'Product 91','Logistics',178.75),(92,'Product 92','Home Decor',76.61),(93,'Product 93','Kitchenware',20.91),(94,'Product 94','Kitchenware',358.25),(95,'Product 95','Kitchenware',144.56),(96,'Product 96','Kitchenware',330.78),(97,'Product 97','Home Decor',42.57),(98,'Product 98','Kitchenware',39.15),(99,'Product 99','Office Supplies',177.64),(100,'Product 100','Electronics',279.63);
/*!40000 ALTER TABLE `Product` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Retailer`
--

DROP TABLE IF EXISTS `Retailer`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Retailer` (
  `Retailer_ID` int NOT NULL AUTO_INCREMENT,
  `Name` varchar(100) NOT NULL,
  `Pincode` varchar(10) DEFAULT NULL,
  `Curr_Debt` decimal(12,2) DEFAULT '0.00',
  PRIMARY KEY (`Retailer_ID`)
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Retailer`
--

LOCK TABLES `Retailer` WRITE;
/*!40000 ALTER TABLE `Retailer` DISABLE KEYS */;
INSERT INTO `Retailer` VALUES (1,'Retailer 1','200001',-1370.48),(2,'Retailer 2','200002',5997.62),(3,'Retailer 3','200003',3211.60),(4,'Retailer 4','200004',2918.12),(5,'Retailer 5','200005',2376.70),(6,'Retailer 6','200006',-428.55),(7,'Retailer 7','200007',-303.08),(8,'Retailer 8','200008',7664.18),(9,'Retailer 9','200009',1641.26),(10,'Retailer 10','200010',620.33),(11,'Retailer 11','200011',-803.86),(12,'Retailer 12','200012',0.00),(13,'Retailer 13','200013',7802.27),(14,'Retailer 14','200014',-1430.81),(15,'Retailer 15','200015',1944.72),(16,'Retailer 16','200016',-1265.45),(17,'Retailer 17','200017',-480.52),(18,'Retailer 18','200018',-1315.88),(19,'Retailer 19','200019',-882.26),(20,'Retailer 20','200020',1823.59),(21,'Retailer 21','200021',4454.40),(22,'Retailer 22','200022',3561.28),(23,'Retailer 23','200023',7437.10),(24,'Retailer 24','200024',-466.98),(25,'Retailer 25','200025',2263.89),(26,'Retailer 26','200026',-698.73),(27,'Retailer 27','200027',4330.58),(28,'Retailer 28','200028',-2073.16),(29,'Retailer 29','200029',1902.28),(30,'Retailer 30','200030',9371.31),(31,'Retailer 31','200031',0.00),(32,'Retailer 32','200032',-810.19),(33,'Retailer 33','200033',0.00),(34,'Retailer 34','200034',3405.08),(35,'Retailer 35','200035',12219.04),(36,'Retailer 36','200036',-438.77),(37,'Retailer 37','200037',3067.34),(38,'Retailer 38','200038',0.00),(39,'Retailer 39','200039',-859.81),(40,'Retailer 40','200040',-435.74),(41,'Retailer 41','200041',2106.87),(42,'Retailer 42','200042',-1720.03),(43,'Retailer 43','200043',3093.66),(44,'Retailer 44','200044',0.00),(45,'Retailer 45','200045',0.00),(46,'Retailer 46','200046',0.00),(47,'Retailer 47','200047',3595.61),(48,'Retailer 48','200048',-1394.06),(49,'Retailer 49','200049',3012.47),(50,'Retailer 50','200050',0.00),(51,'Retailer 51','200051',-1290.73),(52,'Retailer 52','200052',6379.27),(53,'Retailer 53','200053',2033.11),(54,'Retailer 54','200054',3180.64),(55,'Retailer 55','200055',2476.34),(56,'Retailer 56','200056',0.00),(57,'Retailer 57','200057',-1438.99),(58,'Retailer 58','200058',3806.46),(59,'Retailer 59','200059',0.00),(60,'Retailer 60','200060',-56.70),(61,'Retailer 61','200061',0.00),(62,'Retailer 62','200062',0.00),(63,'Retailer 63','200063',1921.20),(64,'Retailer 64','200064',3596.72),(65,'Retailer 65','200065',1975.95),(66,'Retailer 66','200066',851.77),(67,'Retailer 67','200067',0.00),(68,'Retailer 68','200068',-100.74),(69,'Retailer 69','200069',-635.59),(70,'Retailer 70','200070',3257.63),(71,'Retailer 71','200071',-796.03),(72,'Retailer 72','200072',5386.43),(73,'Retailer 73','200073',8576.14),(74,'Retailer 74','200074',751.07),(75,'Retailer 75','200075',953.22),(76,'Retailer 76','200076',-549.01),(77,'Retailer 77','200077',0.00),(78,'Retailer 78','200078',7759.74),(79,'Retailer 79','200079',1054.93),(80,'Retailer 80','200080',1460.44),(81,'Retailer 81','200081',1325.89),(82,'Retailer 82','200082',-436.15),(83,'Retailer 83','200083',-1296.57),(84,'Retailer 84','200084',8399.95),(85,'Retailer 85','200085',0.00),(86,'Retailer 86','200086',10470.03),(87,'Retailer 87','200087',3610.52),(88,'Retailer 88','200088',4252.13),(89,'Retailer 89','200089',1869.93),(90,'Retailer 90','200090',4609.37),(91,'Retailer 91','200091',1573.29),(92,'Retailer 92','200092',2576.49),(93,'Retailer 93','200093',4113.73),(94,'Retailer 94','200094',8068.17),(95,'Retailer 95','200095',4586.53),(96,'Retailer 96','200096',1161.33),(97,'Retailer 97','200097',2716.48),(98,'Retailer 98','200098',2785.71),(99,'Retailer 99','200099',1036.49),(100,'Retailer 100','200100',-103.63);
/*!40000 ALTER TABLE `Retailer` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Retailer_Inventory`
--

DROP TABLE IF EXISTS `Retailer_Inventory`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Retailer_Inventory` (
  `Retailer_ID` int NOT NULL,
  `Batch_ID` int NOT NULL,
  `Quantity` int NOT NULL,
  PRIMARY KEY (`Retailer_ID`,`Batch_ID`),
  KEY `Batch_ID` (`Batch_ID`),
  CONSTRAINT `retailer_inventory_ibfk_1` FOREIGN KEY (`Retailer_ID`) REFERENCES `Retailer` (`Retailer_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `retailer_inventory_ibfk_2` FOREIGN KEY (`Batch_ID`) REFERENCES `Batch` (`Batch_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Retailer_Inventory`
--

LOCK TABLES `Retailer_Inventory` WRITE;
/*!40000 ALTER TABLE `Retailer_Inventory` DISABLE KEYS */;
INSERT INTO `Retailer_Inventory` VALUES (1,56,95),(2,10,10),(2,53,1),(3,7,8),(4,31,5),(4,45,4),(5,48,3),(6,55,92),(7,4,26),(7,100,3),(8,3,2),(8,55,7),(8,68,20),(8,100,64),(9,7,41),(9,38,4),(9,47,48),(10,46,8),(10,96,32),(10,99,45),(11,6,73),(12,22,68),(12,31,31),(12,48,92),(12,67,56),(13,53,5),(13,69,2),(15,38,7),(16,59,53),(16,67,96),(17,27,49),(18,34,4),(18,90,61),(19,15,19),(20,23,67),(20,44,7),(20,50,7),(20,89,94),(21,9,82),(21,10,2),(21,42,9),(21,47,48),(21,61,29),(21,73,97),(22,49,2),(22,76,6),(23,30,8),(23,33,36),(23,43,2),(23,78,20),(24,58,53),(25,15,75),(25,18,68),(25,74,4),(26,85,7),(27,5,9),(27,41,6),(28,18,29),(28,48,85),(29,36,65),(29,44,38),(29,50,38),(29,87,2),(30,73,6),(30,79,4),(30,94,61),(31,23,96),(31,68,96),(32,1,46),(32,69,69),(33,36,25),(34,12,82),(34,83,7),(34,86,9),(34,99,10),(35,17,56),(35,18,6),(35,26,5),(35,76,46),(35,80,3),(35,88,10),(35,97,54),(37,5,10),(37,81,6),(39,4,15),(39,36,100),(40,27,35),(40,74,7),(41,8,3),(41,63,49),(43,4,88),(43,92,4),(44,44,66),(44,53,53),(46,22,80),(47,82,7),(49,11,1),(51,32,85),(51,79,35),(52,11,3),(52,72,6),(53,20,15),(53,78,7),(54,56,81),(54,71,86),(54,86,57),(54,88,9),(55,30,6),(55,91,9),(56,17,23),(58,47,5),(60,30,10),(60,49,2),(60,94,53),(61,54,19),(62,73,84),(63,51,5),(63,54,96),(63,70,37),(64,24,4),(64,38,10),(64,80,10),(64,96,74),(65,2,62),(65,16,35),(65,99,10),(66,94,43),(66,100,3),(67,16,21),(67,63,96),(68,3,5),(68,18,68),(69,55,81),(69,95,88),(70,51,100),(70,90,9),(72,9,1),(72,16,67),(72,47,6),(72,99,5),(73,26,1),(73,55,71),(73,70,7),(73,76,3),(73,84,65),(73,93,2),(74,29,4),(75,23,8),(75,39,27),(76,14,78),(78,1,8),(78,50,5),(78,86,7),(79,19,20),(79,84,9),(80,3,2),(81,28,8),(81,34,76),(81,75,52),(82,85,2),(83,57,88),(84,26,2),(84,48,15),(84,63,8),(84,95,63),(85,15,38),(85,98,20),(86,10,7),(86,41,5),(86,52,4),(86,99,7),(87,46,1),(87,63,74),(87,88,91),(88,25,7),(89,99,1),(90,3,10),(90,65,77),(91,10,97),(91,86,6),(91,96,65),(92,1,7),(92,39,78),(93,44,40),(93,50,2),(93,97,4),(94,47,9),(94,65,6),(94,95,69),(95,18,1),(95,30,11),(95,43,5),(96,14,2),(96,20,46),(97,16,2),(97,45,5),(98,28,10),(98,34,5),(98,38,68),(99,4,6);
/*!40000 ALTER TABLE `Retailer_Inventory` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Retailer_Pool`
--

DROP TABLE IF EXISTS `Retailer_Pool`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Retailer_Pool` (
  `Retailer_ID` int NOT NULL,
  `Pool_ID` int NOT NULL,
  PRIMARY KEY (`Retailer_ID`,`Pool_ID`),
  KEY `Pool_ID` (`Pool_ID`),
  CONSTRAINT `retailer_pool_ibfk_1` FOREIGN KEY (`Retailer_ID`) REFERENCES `Retailer` (`Retailer_ID`) ON DELETE CASCADE ON UPDATE CASCADE,
  CONSTRAINT `retailer_pool_ibfk_2` FOREIGN KEY (`Pool_ID`) REFERENCES `Pool` (`Pool_ID`) ON DELETE CASCADE ON UPDATE CASCADE
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Retailer_Pool`
--

LOCK TABLES `Retailer_Pool` WRITE;
/*!40000 ALTER TABLE `Retailer_Pool` DISABLE KEYS */;
INSERT INTO `Retailer_Pool` VALUES (8,1),(34,1),(71,2),(6,3),(10,7),(67,7),(95,9),(74,11),(99,11),(45,12),(96,12),(48,13),(60,13),(31,15),(100,15),(58,17),(36,19),(4,20),(68,22),(43,24),(61,28),(69,28),(29,31),(17,32),(64,32),(92,34),(38,35),(11,36),(39,36),(3,37),(25,37),(13,39),(97,39),(77,40),(26,41),(5,42),(21,42),(53,43),(57,43),(98,44),(51,45),(40,50),(80,51),(1,52),(75,52),(15,53),(62,56),(63,57),(84,57),(32,58),(9,59),(2,60),(59,60),(76,60),(12,62),(78,62),(33,64),(87,64),(56,65),(27,66),(35,66),(44,66),(30,67),(83,70),(18,71),(94,71),(65,72),(91,72),(20,73),(23,73),(42,73),(52,74),(82,75),(19,76),(16,78),(22,78),(47,78),(93,79),(28,80),(66,80),(49,81),(55,81),(72,82),(37,83),(79,84),(50,86),(14,87),(70,89),(41,90),(81,90),(90,90),(7,91),(46,92),(85,93),(86,93),(54,94),(73,95),(89,98),(24,100),(88,100);
/*!40000 ALTER TABLE `Retailer_Pool` ENABLE KEYS */;
UNLOCK TABLES;

--
-- Table structure for table `Warehouse`
--

DROP TABLE IF EXISTS `Warehouse`;
/*!40101 SET @saved_cs_client     = @@character_set_client */;
/*!50503 SET character_set_client = utf8mb4 */;
CREATE TABLE `Warehouse` (
  `Ware_ID` int NOT NULL AUTO_INCREMENT,
  `Dist_ID` int DEFAULT NULL,
  `Name` varchar(100) DEFAULT NULL,
  `Capacity` int DEFAULT NULL,
  `Pincode` varchar(10) DEFAULT NULL,
  PRIMARY KEY (`Ware_ID`),
  KEY `fk_warehouse_distributor` (`Dist_ID`),
  CONSTRAINT `fk_warehouse_distributor` FOREIGN KEY (`Dist_ID`) REFERENCES `Distributor` (`Dist_ID`) ON DELETE CASCADE
) ENGINE=InnoDB AUTO_INCREMENT=101 DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_0900_ai_ci;
/*!40101 SET character_set_client = @saved_cs_client */;

--
-- Dumping data for table `Warehouse`
--

LOCK TABLES `Warehouse` WRITE;
/*!40000 ALTER TABLE `Warehouse` DISABLE KEYS */;
INSERT INTO `Warehouse` VALUES (1,1,'Warehouse 1',10000,'110001'),(2,99,'Warehouse 2',10000,'110002'),(3,88,'Warehouse 3',1000,'110003'),(4,48,'Warehouse 4',1000,'110004'),(5,56,'Warehouse 5',2000,'110005'),(6,79,'Warehouse 6',5000,'110006'),(7,37,'Warehouse 7',2000,'110007'),(8,74,'Warehouse 8',10000,'110008'),(9,71,'Warehouse 9',2000,'110009'),(10,67,'Warehouse 10',5000,'110010'),(11,31,'Warehouse 11',10000,'110011'),(12,26,'Warehouse 12',2000,'110012'),(13,94,'Warehouse 13',2000,'110013'),(14,52,'Warehouse 14',1000,'110014'),(15,57,'Warehouse 15',5000,'110015'),(16,61,'Warehouse 16',2000,'110016'),(17,34,'Warehouse 17',10000,'110017'),(18,39,'Warehouse 18',1000,'110018'),(19,90,'Warehouse 19',2000,'110019'),(20,79,'Warehouse 20',2000,'110020'),(21,37,'Warehouse 21',1000,'110021'),(22,90,'Warehouse 22',5000,'110022'),(23,65,'Warehouse 23',10000,'110023'),(24,65,'Warehouse 24',5000,'110024'),(25,71,'Warehouse 25',2000,'110025'),(26,78,'Warehouse 26',5000,'110026'),(27,89,'Warehouse 27',5000,'110027'),(28,41,'Warehouse 28',10000,'110028'),(29,80,'Warehouse 29',10000,'110029'),(30,38,'Warehouse 30',2000,'110030'),(31,3,'Warehouse 31',5000,'110031'),(32,85,'Warehouse 32',2000,'110032'),(33,69,'Warehouse 33',10000,'110033'),(34,19,'Warehouse 34',5000,'110034'),(35,10,'Warehouse 35',10000,'110035'),(36,29,'Warehouse 36',10000,'110036'),(37,38,'Warehouse 37',10000,'110037'),(38,22,'Warehouse 38',1000,'110038'),(39,92,'Warehouse 39',5000,'110039'),(40,88,'Warehouse 40',2000,'110040'),(41,49,'Warehouse 41',5000,'110041'),(42,12,'Warehouse 42',1000,'110042'),(43,63,'Warehouse 43',1000,'110043'),(44,53,'Warehouse 44',10000,'110044'),(45,53,'Warehouse 45',10000,'110045'),(46,59,'Warehouse 46',2000,'110046'),(47,39,'Warehouse 47',5000,'110047'),(48,20,'Warehouse 48',1000,'110048'),(49,98,'Warehouse 49',2000,'110049'),(50,21,'Warehouse 50',10000,'110050'),(51,82,'Warehouse 51',2000,'110051'),(52,23,'Warehouse 52',1000,'110052'),(53,92,'Warehouse 53',1000,'110053'),(54,22,'Warehouse 54',1000,'110054'),(55,1,'Warehouse 55',5000,'110055'),(56,20,'Warehouse 56',2000,'110056'),(57,52,'Warehouse 57',5000,'110057'),(58,89,'Warehouse 58',10000,'110058'),(59,58,'Warehouse 59',5000,'110059'),(60,86,'Warehouse 60',10000,'110060'),(61,85,'Warehouse 61',1000,'110061'),(62,80,'Warehouse 62',10000,'110062'),(63,58,'Warehouse 63',2000,'110063'),(64,73,'Warehouse 64',2000,'110064'),(65,64,'Warehouse 65',10000,'110065'),(66,15,'Warehouse 66',1000,'110066'),(67,79,'Warehouse 67',5000,'110067'),(68,62,'Warehouse 68',1000,'110068'),(69,69,'Warehouse 69',2000,'110069'),(70,39,'Warehouse 70',10000,'110070'),(71,22,'Warehouse 71',1000,'110071'),(72,9,'Warehouse 72',1000,'110072'),(73,26,'Warehouse 73',10000,'110073'),(74,31,'Warehouse 74',10000,'110074'),(75,56,'Warehouse 75',5000,'110075'),(76,39,'Warehouse 76',10000,'110076'),(77,70,'Warehouse 77',5000,'110077'),(78,11,'Warehouse 78',5000,'110078'),(79,86,'Warehouse 79',10000,'110079'),(80,98,'Warehouse 80',10000,'110080'),(81,78,'Warehouse 81',1000,'110081'),(82,81,'Warehouse 82',2000,'110082'),(83,56,'Warehouse 83',2000,'110083'),(84,74,'Warehouse 84',10000,'110084'),(85,24,'Warehouse 85',2000,'110085'),(86,47,'Warehouse 86',10000,'110086'),(87,64,'Warehouse 87',5000,'110087'),(88,39,'Warehouse 88',5000,'110088'),(89,73,'Warehouse 89',1000,'110089'),(90,82,'Warehouse 90',1000,'110090'),(91,60,'Warehouse 91',5000,'110091'),(92,71,'Warehouse 92',2000,'110092'),(93,3,'Warehouse 93',1000,'110093'),(94,27,'Warehouse 94',1000,'110094'),(95,35,'Warehouse 95',10000,'110095'),(96,35,'Warehouse 96',5000,'110096'),(97,73,'Warehouse 97',1000,'110097'),(98,2,'Warehouse 98',1000,'110098'),(99,100,'Warehouse 99',2000,'110099'),(100,87,'Warehouse 100',5000,'110100');
/*!40000 ALTER TABLE `Warehouse` ENABLE KEYS */;
UNLOCK TABLES;
/*!40103 SET TIME_ZONE=@OLD_TIME_ZONE */;

/*!40101 SET SQL_MODE=@OLD_SQL_MODE */;
/*!40014 SET FOREIGN_KEY_CHECKS=@OLD_FOREIGN_KEY_CHECKS */;
/*!40014 SET UNIQUE_CHECKS=@OLD_UNIQUE_CHECKS */;
/*!40101 SET CHARACTER_SET_CLIENT=@OLD_CHARACTER_SET_CLIENT */;
/*!40101 SET CHARACTER_SET_RESULTS=@OLD_CHARACTER_SET_RESULTS */;
/*!40101 SET COLLATION_CONNECTION=@OLD_COLLATION_CONNECTION */;
/*!40111 SET SQL_NOTES=@OLD_SQL_NOTES */;

-- Dump completed on 2026-02-19 10:56:30
